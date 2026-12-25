/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct {
    u8 done;
    s8 unk_01;
    u8 unk_02[6];
    s32 unk_08;
} Guard02075320;

typedef struct {
    u8 unk_00[0x6E];
    u8 e0 : 1;
    u8 e1 : 7;
} Mgr02075320;

typedef struct {
    u8 unk_00[0x6A];
    u8 a0 : 1;
    u8 a1 : 7;
} Ctx02075320;

typedef struct {
    u8 unk_00[0xD8];
    Ctx02075320 *ctx;
} Holder02075320;

typedef struct {
    u8 unk_000[0xFC];
    s32 state;
    s32 unk_100;
    u8 unk_104[4];
    u8 unk_108[0x10];
    s32 unk_118;
    u8 unk_11C[8];
    s32 unk_124;
    u8 unk_128[8];
    s32 unk_130;
    s32 unk_134;
    s32 unk_138;
    s8 unk_13C;
    u8 unk_13D[7];
    s8 unk_144;
    u8 unk_145;
    s8 unk_146;
    s8 unk_147;
    u8 b0 : 1;
    u8 b1 : 1;
    u8 b2 : 1;
    u8 b3 : 1;
    u8 b4 : 4;
} Obj02075320;

extern Guard02075320 data_020be0b0;
extern Mgr02075320 *data_020b8b98;
extern Holder02075320 *data_020b8bcc;

void func_02052484(Mgr02075320 *a, void *b, s32 c);
void func_02075b40(Obj02075320 *self);
void func_02075fb0();

s32 func_02075320(Obj02075320 *arg0, s32 arg1) {
    if (arg0->state != 1) {
        return 0;
    }
    if (data_020be0b0.done == 0) {
        data_020be0b0.done   = 1;
        data_020be0b0.unk_01 = 0;
        data_020be0b0.unk_08 = 0;
        func_02052484(data_020b8b98, (u8 *) arg0 + 0x108, 1);
        func_02075b40(arg0);
    }
    data_020b8b98->e0 = 0;
    if (arg0->b0) {
        Holder02075320 *h = data_020b8bcc;
        Ctx02075320 *t    = h->ctx;
        t->a0             = 0;
        func_02075fb0();
    }
    arg0->unk_144 = (s8) arg1;
    arg0->unk_124 = 0;
    arg0->unk_130 = 0;
    arg0->unk_118 = 0;
    arg0->unk_146 = 0;
    arg0->unk_147 = 0;
    arg0->unk_134 = 0;
    arg0->b1      = 0;
    (*(volatile u8 *) ((u8 *) arg0 + 0x148)) &= ~8;
    arg0->unk_13C = 0;
    arg0->unk_138 = 0x7F000;
    arg0->state   = 2;
    arg0->unk_100 = 0;
    return 1;
}
