/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x300];
    u8 unk_300;
    u8 unk_301;
} Unk1;

typedef struct {
    u8 unk_00[0x1fc];
    s32 unk_1fc;
    u8 unk_200[0x23];
    u8 unk_223;
} Obj;

void func_02093d80();
void func_02093ff0();
void func_020942f8();
M2C_UNK func_02094400();                            /* extern */

void func_0209591c(void) {
    u8 temp_ip;

    func_02093d80();
    ((Obj *) &data_0213bb18)->unk_1fc = (s32) (((Obj *) &data_0213bb18)->unk_1fc | 0x1000);
    func_02094400();
    func_02093ff0();
    func_020942f8();
    if (((u32) (((Obj *) &data_0213bb18)->unk_1fc << 0x1F) >> 0x1F) == 0) {
        temp_ip                            = ((Obj *) &data_0213bb18)->unk_223;
        ((Obj *) &data_0213bb18)->unk_223  = (u8) (temp_ip + 1);
        ((Unk1 *) &data_0213caa0)->unk_301 = temp_ip;
        if (((Unk1 *) &data_0213caa0)->unk_300 == 0) {
            ((Unk1 *) &data_0213caa0)->unk_300 = 8U;
        }
    }
}
