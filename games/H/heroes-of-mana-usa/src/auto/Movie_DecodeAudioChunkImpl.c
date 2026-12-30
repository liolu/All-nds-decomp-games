/* compiler: 1.2/sp3 */
typedef unsigned char u8;
typedef struct AudioStream {
    int src;
    int dst;
    char pad_8[0x14ec];
} AudioStream;
typedef struct VxDecoder {
    u8 pad_0[0x20];
    int audioStreamCount;
    u8 pad_24[0x10];
    int readPtr;
    u8 pad_38[0x7c];
    AudioStream *audioStreams;
    u8 pad_B8[0x44];
    int audioChunkCount;
    int decodedChunks;
    int streamIndex;
} VxDecoder;
extern int VxAudio_DecodeFrame(AudioStream *stream);
int Movie_DecodeAudioChunkImpl(VxDecoder *decoder, int dst) {
    if (decoder->decodedChunks == decoder->audioChunkCount) {
        return 0;
    }
    (decoder->audioStreams + decoder->streamIndex)->src = decoder->readPtr;
    (decoder->audioStreams + decoder->streamIndex)->dst = dst;
    decoder->readPtr += VxAudio_DecodeFrame(decoder->audioStreams + decoder->streamIndex);
    decoder->streamIndex += 1;
    if (decoder->streamIndex == decoder->audioStreamCount) {
        decoder->streamIndex = 0;
    }
    decoder->decodedChunks += 1;
    return 1;
}
