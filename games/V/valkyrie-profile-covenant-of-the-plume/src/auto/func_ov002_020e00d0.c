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
    u8 unk_00[0x17];
    u8 unk_17;
    u8 unk_18[0x34 - 0x18];
    s16 unk_34;
    s16 unk_36;
    Obj *unk_38[6];
} Owner;

void *func_0204e330(s32 size);
void func_02058518(void *self);
void func_0205880c(void *self, void *arg);
void func_0205896c(void *self);

void func_ov002_020e00d0(Owner *arg0, void *arg1, u32 count, u8 flag) {
    u32 n;
    s32 i;
    Obj *o;

    n = count;
    if (n >= 7) {
        n = 6;
    }
    i = (s32) n - 1;
    if (i >= 0) {
        do {
            o = (Obj *) func_0204e330(0x60);
            if (o != 0) {
                func_02058518(o);
            }
            func_0205880c(o, arg1);
            func_0205896c(o);
            o->unk_5C = flag;
            o->unk_5F &= ~4;
            o->unk_48 = 0x1000;
            o->unk_4C = 0x1000;
            o->unk_5F &= ~4;
            o->unk_28 = 0;
            o->unk_2C = 0;
            o->unk_30 = 0x20000;
            o->unk_1C = 1;
            o->unk_14 |= 1;
            o->unk_54       = 0x1F;
            arg0->unk_38[i] = o;
            i--;
        } while (i >= 0);
    }
    arg0->unk_17 = (u8) n;
    arg0->unk_36 = -32;
    arg0->unk_34 = arg0->unk_36;
}
