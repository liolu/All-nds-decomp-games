/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct {
    u8 unk_00[0xAC];
    s32 unk_AC;
} Sub;

typedef struct {
    u8 unk_000[0xA60];
    Sub *unk_A60;
} Glob;

extern Glob data_020bcc00;

void *func_ov002_020ccd80(void *obj, s32 a, s32 b);
void func_020101b4(void *buf, s32 a, s32 b);

void func_ov002_020e8ac8(u8 *arg0, s32 arg1) {
    s32 i;
    s32 zero;

    if (*(void **) (arg0 + 0x28) == 0) {
        *(void **) (arg0 + 0x28) = func_ov002_020ccd80(data_020bcc00.unk_A60, 4, 0);
    }
    *(s32 *) (arg0 + 0xC)  = arg1;
    *(s32 *) (arg0 + 0x10) = data_020bcc00.unk_A60->unk_AC;
    if (arg0[7] != 0) {
        return;
    }
    zero = 0;
    for (i = 0; i < 4; i++) {
        func_020101b4(arg0 + 0x2C + i * 0x20, zero, 0x20);
        ((s8 *) arg0)[i * 0x20 + 0x41] = 100;
        ((s8 *) arg0)[i * 0x20 + 0x40] = ((s8 *) arg0)[i * 0x20 + 0x41];
        arg0[i * 0x20 + 0x42]          = zero;
    }
    zero = 0;
    for (i = 0; i < 14; i++) {
        func_020101b4(arg0 + 0xAC + i * 0x20, zero, 0x20);
        ((s8 *) arg0)[i * 0x20 + 0xC1] = 100;
        ((s8 *) arg0)[i * 0x20 + 0xC0] = ((s8 *) arg0)[i * 0x20 + 0xC1];
        arg0[i * 0x20 + 0xC2]          = zero;
    }
}
