/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct Obj {
    u8 unk_00[0x14];
    u8 unk_14;
    u8 unk_15[7];
    u16 unk_1C;
    u8 unk_1E[6];
    void *unk_24;
    s32 unk_28;
    s32 unk_2C;
    s32 unk_30;
    u8 unk_34[0x14];
    s32 unk_48;
    s32 unk_4C;
    u8 unk_50[4];
    u8 unk_54;
    u8 unk_55[3];
    s32 unk_58;
    u8 unk_5C;
    u8 unk_5D[2];
    u8 unk_5F;
} Obj;

typedef struct Owner {
    u8 unk_00[4];
    u8 unk_04;
    u8 unk_05;
    u8 unk_06[6];
    void *unk_0C;
    Obj *unk_10[3];
    u8 unk_1C[8];
    void *unk_24;
    u8 unk_28[0x61 - 0x28];
    u8 unk_61;
} Owner;

extern u8 data_020bcc00[];
extern u8 data_ov002_020ef8b0[];

void func_ov002_020e9b38(void *a);
void *func_0204e330(s32 size);
void func_02058518(void *self);
void func_0205880c(void *self, void *arg);
void func_0205896c(void *self);
void func_ov002_020beeec(Owner *arg0, void *arg1, void *arg2) {
    s32 zero;
    u8 b0;
    Obj *o;
    s32 i;
    void **vt;
    void *g;

    arg0->unk_0C = arg1;
    g            = *(void **) (data_020bcc00 + 0xA60);
    func_ov002_020e9b38(*(void **) ((u8 *) g + 0x5C));
    i    = 0;
    zero = i;
    do {
        b0 = data_ov002_020ef8b0[i * 2];
        o  = (Obj *) func_0204e330(0x60);
        if (o != 0) {
            func_02058518(o);
        }
        func_0205880c(o, arg2);
        func_0205896c(o);
        o->unk_5C = b0;
        o->unk_5F &= ~4;
        o->unk_48 = 0x1000;
        o->unk_4C = 0x1000;
        o->unk_5F &= ~4;
        o->unk_28 = zero;
        o->unk_2C = zero;
        o->unk_30 = 0x20000;
        o->unk_1C = 1;
        vt        = *(void ***) o->unk_24;
        ((void (*)(void *, s32)) vt[4])(o->unk_24, data_ov002_020ef8b0[i * 2 + 1]);
        arg0->unk_10[i] = o;
        i++;
    } while (i < 3);
    arg0->unk_10[1]->unk_58 = 0;
    arg0->unk_10[2]->unk_58 = 0x10;
    arg0->unk_10[2]->unk_54 = 0xF;
    arg0->unk_24            = 0;
    arg0->unk_05            = 1;
    arg0->unk_04            = 0;
    arg0->unk_61            = 0;
}
