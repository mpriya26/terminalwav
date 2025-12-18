
#include <iostream>
#include "AudioFile-master/AudioFile.h"

int main(int argc, char **argv)
{
    if (argc > 1)
    {
        std::cout << argv[1] << "\n";

        AudioFile<double> audioFile;
        audioFile.load(argv[1]);

        int bitDepth = audioFile.getBitDepth();

        int numSamples = audioFile.getNumSamplesPerChannel();

        for (int i = 0; i < numSamples; i++)
        {
            double currentSample = 3 * audioFile.samples[0][i];
            int numPipe = std::abs(currentSample) * 50;
            int colourPipe = 31 + (std::abs(currentSample)* 6); 

            std::cout << "\x1B["<< colourPipe << "m";

            for (int j = 0; j < numPipe; j++)
            {
                std::cout << "|";
            }
            std::cout << "\n\033[0m";
            _sleep(10);
        }
    }
    else
    {
        std::cout << "usage: " << argv[0] << " [wav file path]\n";
    }
    return 0;
}
