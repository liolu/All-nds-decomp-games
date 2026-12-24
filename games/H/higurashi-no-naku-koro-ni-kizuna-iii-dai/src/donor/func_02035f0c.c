/* compiler: 2.0/sp2p2  */
/* func_02039030 from valkyrie-profile-covenant-of-the-plume/src/auto/func_02039030.c (same code in another game of this
 * workspace), reused by tools/donor_match.py */
typedef short s16;
typedef struct {
    int unk_00[2];
    void *output;
    int unk_0C[15];
    int channel;
    int unk_4C[4];
    s16 *buffer;
    int unk_60[2];
    volatile int position;
} Decoder;
extern void func_0203be1c(void *output, int channel, int count, s16 *data, int arg4);
extern void func_0203be84(void *output);
void func_02035f0c(Decoder *self, int count) {
    void *output = self->output;
    s16 *data    = self->buffer + self->position;

    func_0203be1c(output, self->channel, count, data, 0);
    func_0203be84(output);
}
