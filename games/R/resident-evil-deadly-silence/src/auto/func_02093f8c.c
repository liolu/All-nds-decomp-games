/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x4];
    u16 unk_04;
    u16 unk_06;
} Unk1;

typedef struct {
    u8 unk_00[0x1fc];
    s32 unk_1fc;
} Obj;

void func_02093f8c(void) {
    s32 temp_ip;
    s32 temp_ip_2;

    temp_ip                           = ((Obj *) &data_0213bb18)->unk_1fc & ~0x4000;
    ((Obj *) &data_0213bb18)->unk_1fc = temp_ip;
    if (((Unk1 *) &data_0213bd18)->unk_04 != 0) {
        ((Unk1 *) &data_0213bd18)->unk_04 = (u16) (((Unk1 *) &data_0213bd18)->unk_04 - 1);
        ((Obj *) &data_0213bb18)->unk_1fc = (s32) (temp_ip | 0x4000);
    }
    temp_ip_2                         = ((Obj *) &data_0213bb18)->unk_1fc & ~0x8000;
    ((Obj *) &data_0213bb18)->unk_1fc = temp_ip_2;
    if (((Unk1 *) &data_0213bd18)->unk_06 != 0) {
        ((Unk1 *) &data_0213bd18)->unk_06 = (u16) (((Unk1 *) &data_0213bd18)->unk_06 - 1);
        ((Obj *) &data_0213bb18)->unk_1fc = (s32) (temp_ip_2 | 0x8000);
    }
}
