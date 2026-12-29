/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x44];
    s16 unk_44;
    u8 unk_46[0x4d];
    u8 unk_93;
    u8 unk_94[0x4];
    s8 unk_98;
    u8 unk_99[0x8];
    u8 unk_a1;
    s8 unk_a2;
    s8 unk_a3;
    u8 unk_a4[0x2];
    s16 unk_a6;
    u8 unk_a8[0xde];
    s16 unk_186;
} Obj;

void func_020552f0(M2C_UNK);
void func_020ba6f4(M2C_UNK);
void func_020baa00(M2C_UNK);
void func_020baa74(M2C_UNK);
void func_020bac80(void);
void func_020bb6ec(M2C_UNK);

void func_020bb1e8(void) {
    func_020bac80();
    if (((Obj *) data_027e000c)->unk_93 == 0) {
        ((Obj *) data_027e000c)->unk_93 = 1U;
        if (((Obj *) data_027e000c)->unk_a1 != 7) {
            ((Obj *) data_027e000c)->unk_a1 = 7U;
            ((Obj *) data_027e000c)->unk_a2 = 0;
            ((Obj *) data_027e000c)->unk_a3 = 0;
            ((Obj *) data_027e000c)->unk_98 = 7;
            func_020bb6ec(0x8002);
        }
    }
    if ((u32) ((((Obj *) data_027e000c)->unk_186 + 0x180) - ((Obj *) data_027e000c)->unk_44) <= 0x300U) {
        func_020baa74(0x30);
        func_020552f0(0x5D);
        func_020baa00((s32) ((Obj *) data_027e000c)->unk_a6);
    } else {
        func_020baa74(0x28);
    }
    func_020ba6f4(0);
}
