/* compiler: 1.2/sp2p3  */
#include "m2c.h"

typedef struct {
    u8 unk_00;
    u8 unk_01;
    u16 unk_02;
    u16 unk_04;
    u16 unk_06;
    void *unk_08;
} Unk2;

typedef struct {
    u8 unk_00[0x84c];
    u32 unk_84c;
} Unk1;

typedef struct {
    u8 unk_00;
    u8 unk_01;
    u8 unk_02[0x8];
    u8 unk_0a;
    u8 unk_0b;
    u16 unk_0c;
    u16 unk_0e;
    u16 unk_10;
} Obj;

extern void *data_0213daa8;
extern M2C_UNK data_02147cc0;
extern M2C_UNK data_0214838c;

s32 func_020b30bc(void) {
    Unk2 *temp_ip;
    Obj *temp_lr;

    temp_lr       = (Obj *) data_0213daa8;
    data_0213daa8 = (u8 *) temp_lr + 0x12;
    temp_ip       = (Unk2 *) ((temp_lr->unk_01 * 0xC) + (s32) &data_0214838c);
    if ((u32) temp_ip > (u32) ((Unk1 *) &data_02147cc0)->unk_84c) {
        ((Unk1 *) &data_02147cc0)->unk_84c = (u32) temp_ip;
    }
    temp_ip->unk_00 = (u8) temp_lr->unk_0a;
    temp_ip->unk_01 = (u8) temp_lr->unk_0b;
    temp_ip->unk_02 = (u16) temp_lr->unk_0c;
    temp_ip->unk_04 = (u16) temp_lr->unk_0e;
    temp_ip->unk_06 = (u16) temp_lr->unk_10;
    temp_ip->unk_08 = (void *) ((u8 *) temp_lr + 2);
    return 1;
}
