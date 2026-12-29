/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct {
    s8 unk_00;
    u8 unk_01;
    s16 unk_02;
    u8 unk_04[0x4];
    void *unk_08;
} Unk2;

typedef struct {
    u8 unk_00[0x84c];
    u32 unk_84c;
} Unk1;

typedef struct {
    u8 unk_00;
    u8 unk_01;
    u8 unk_02[0x17];
    u8 unk_19;
} Obj;

extern void *data_0213daa8;
extern M2C_UNK data_02147cc0;
extern M2C_UNK data_0214838c;

s32 func_020b3140(void) {
    Unk2 *temp_r3;
    u8 temp_lr;
    Obj *temp_ip;

    temp_ip       = (Obj *) data_0213daa8;
    data_0213daa8 = (u8 *) temp_ip + 0x1A;
    temp_lr       = temp_ip->unk_01;
    temp_r3       = (Unk2 *) ((temp_lr * 0xC) + (s32) &data_0214838c);
    if ((u32) temp_r3 > (u32) ((Unk1 *) &data_02147cc0)->unk_84c) {
        ((Unk1 *) &data_02147cc0)->unk_84c = (u32) temp_r3;
    }
    temp_r3->unk_00 = 1;
    temp_r3->unk_01 = (u8) temp_ip->unk_19;
    temp_r3->unk_02 = (s16) temp_lr;
    temp_r3->unk_08 = (void *) ((u8 *) temp_ip + 2);
    return 1;
}
