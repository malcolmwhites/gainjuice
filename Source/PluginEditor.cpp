/*
  ==============================================================================

    This file contains the basic framework code for a JUCE plugin editor.

  ==============================================================================
*/

#include "PluginProcessor.h"
#include "PluginEditor.h"

//==============================================================================
GainpluginAudioProcessorEditor::GainpluginAudioProcessorEditor (GainpluginAudioProcessor& p)
    : AudioProcessorEditor (&p),
    audioProcessor (p)
{
    addAndMakeVisible(volumeSlider);
    addAndMakeVisible(volumeLabel);
    addAndMakeVisible(gainValueLabel);
    gainValueLabel.setJustificationType(juce::Justification::centred);
    gainValueLabel.setText("0.50", juce::dontSendNotification);
    volumeLabel.setText("Gain", juce::dontSendNotification);
    gainValueLabel.setColour(juce::Label::textColourId, juce::Colours::black);
    volumeLabel.setJustificationType(juce::Justification::centred);
    volumeLabel.setColour(juce::Label::textColourId, juce::Colours::black);
    volumeSlider.setSliderStyle(juce::Slider::RotaryHorizontalVerticalDrag);
    volumeSlider.setTextBoxStyle(juce::Slider::NoTextBox, false, 0, 0);
    volumeSlider.setColour(juce::Slider::rotarySliderFillColourId,juce::Colours::deepskyblue);
    volumeSlider.setColour(juce::Slider::thumbColourId, juce::Colours::dodgerblue);
    volumeSlider.setRange(0.0, 2.0);
    volumeSlider.setValue(0.5);
    gainAttachment = std::make_unique<juce::AudioProcessorValueTreeState::SliderAttachment>(audioProcessor.getAPVTS(),
        "gain",
                                                                    volumeSlider);
    volumeSlider.onValueChange = [this]
    {
//        audioProcessor.setGain((float)volumeSlider.getValue());
        gainValueLabel.setText(juce::String(volumeSlider.getValue(), 2), juce::dontSendNotification);
    };
    setSize (400, 300);
}

GainpluginAudioProcessorEditor::~GainpluginAudioProcessorEditor()
{
}

//==============================================================================
void GainpluginAudioProcessorEditor::paint (juce::Graphics& g)
{
    // (Our component is opaque, so we must completely fill the background with a solid colour)
    g.fillAll (juce::Colours::white);

//    g.setColour (juce::Colours::white);
//    g.setFont (juce::FontOptions (15.0f));
//    g.drawFittedText ("Hello World!", getLocalBounds(), juce::Justification::centred, 1);
}

void GainpluginAudioProcessorEditor::resized()
{
    volumeSlider.setBounds(100, 50, 200, 200);
    volumeLabel.setBounds(100, 20, 200, 20);
    gainValueLabel.setBounds(100, 255, 200, 20);
}
