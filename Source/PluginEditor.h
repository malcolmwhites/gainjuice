/*
  ==============================================================================

    This file contains the basic framework code for a JUCE plugin editor.

  ==============================================================================
*/

#pragma once

#include <JuceHeader.h>
#include "PluginProcessor.h"

//==============================================================================
/**
*/
class GainpluginAudioProcessorEditor  : public juce::AudioProcessorEditor
{
public:
    GainpluginAudioProcessorEditor (GainpluginAudioProcessor&);
    ~GainpluginAudioProcessorEditor() override;

    //==============================================================================
    void paint (juce::Graphics&) override;
    void resized() override;

private:
    // This reference is provided as a quick way for your editor to
    // access the processor object that created it.
    GainpluginAudioProcessor& audioProcessor;
    juce::Slider volumeSlider;
    juce::Label volumeLabel;
    juce::Label gainValueLabel;
    std::unique_ptr<juce::AudioProcessorValueTreeState::SliderAttachment> gainAttachment;
    JUCE_DECLARE_NON_COPYABLE_WITH_LEAK_DETECTOR (GainpluginAudioProcessorEditor)
};
