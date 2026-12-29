/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xa];
    s8 unk_0a;
    u8 unk_0b[0x86];
    s8 unk_91;
    u8 unk_92[0x10];
    u8 unk_a2;
    u8 unk_a3[0x3];
    s16 unk_a6;
    u8 unk_a8[0xda];
    s16 unk_182;
} Obj;

M2C_UNK func_01ffd214(M2C_UNK, M2C_UNK);
void func_0201ea80(M2C_UNK, M2C_UNK, M2C_UNK);

void func_02020a98(Obj *arg0) {
    u8 temp_r1;

    temp_r1 = arg0->unk_a2;
    if ((u32) temp_r1 < 0xFU) {
        if ((u32) temp_r1 > 7U) {
            func_0201ea80((s32) arg0, 0x20, 0x28);
        }
        func_01ffd214((s32) &data_02144c34, 0x40);
    } else {
        arg0->unk_a6  = 0;
        arg0->unk_182 = 0;
    }
    if ((u32) arg0->unk_a2 >= 0x13U) {
        arg0->unk_91 = 0;
        arg0->unk_0a = 4;
    }
}
