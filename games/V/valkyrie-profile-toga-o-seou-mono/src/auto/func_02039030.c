/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct {
    /* 0x00 */ int unk_00[2];
    /* 0x08 */ void *output;
    /* 0x0C */ int unk_0C[15];
    /* 0x48 */ int channel;
    /* 0x4C */ int unk_4C[4];
    /* 0x5C */ s16 *buffer;
    /* 0x60 */ int unk_60[2];
    /* 0x68 */ volatile int position; // volatile: moved by the sound interrupt
} Decoder;

void func_0203ef24(void *output, int channel, int count, s16 *data, int arg4);
void func_0203ef8c(void *output);

void func_02039030(Decoder *self, int count) {
    void *output = self->output;
    s16 *data    = self->buffer + self->position;

    func_0203ef24(output, self->channel, count, data, 0);
    func_0203ef8c(output);
}
