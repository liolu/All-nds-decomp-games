/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x44];
    s16 unk_44;
    u8 unk_46[0x52];
    s8 unk_98;
    u8 unk_99[0x8];
    u8 unk_a1;
    s8 unk_a2;
    s8 unk_a3;
    u8 unk_a4[0x2];
    s16 unk_a6;
    u8 unk_a8[0xce];
    s16 unk_176;
    s16 unk_178;
    u8 unk_17a[0xc];
    s16 unk_186;
} Obj;

void func_020552f0(M2C_UNK);
void func_020ba630(M2C_UNK, M2C_UNK);
void func_020baa00(M2C_UNK);
void func_020baa74(M2C_UNK);
void func_020bac80(void);
void func_020bb6ec(M2C_UNK);

void func_020bb0bc(void) {
    func_020bac80();
    if ((u32) ((((Obj *) data_027e000c)->unk_186 + 0x180) - ((Obj *) data_027e000c)->unk_44) <= 0x300U) {
        if (((Obj *) data_027e000c)->unk_a1 != 8) {
            ((Obj *) data_027e000c)->unk_a1 = 8U;
            ((Obj *) data_027e000c)->unk_a2 = 0;
            ((Obj *) data_027e000c)->unk_a3 = 0;
            ((Obj *) data_027e000c)->unk_98 = 7;
            func_020bb6ec(0x8005);
        }
        func_020baa74(0x60);
        func_020baa00(0xD2);
    } else {
        if (((Obj *) data_027e000c)->unk_a1 != 7) {
            ((Obj *) data_027e000c)->unk_a1 = 7U;
            ((Obj *) data_027e000c)->unk_a2 = 0;
            ((Obj *) data_027e000c)->unk_a3 = 0;
            ((Obj *) data_027e000c)->unk_98 = 7;
            func_020bb6ec(0x8002);
        }
        func_020baa74(0x30);
        if ((u32) ((((Obj *) data_027e000c)->unk_186 + 0x200) - ((Obj *) data_027e000c)->unk_44) <= 0x400U) {
            func_020552f0(0x5D);
            func_020baa00((s32) ((Obj *) data_027e000c)->unk_a6);
        }
    }
    func_020ba630((s32) ((Obj *) data_027e000c)->unk_176, (s32) ((Obj *) data_027e000c)->unk_178);
}
