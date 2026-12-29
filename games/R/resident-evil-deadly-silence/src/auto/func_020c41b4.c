/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct {
    u8 unk_00;
    s8 unk_01;
    u8 unk_02[0x36];
    u8 unk_38;
    u8 unk_39[0x3];
    s32 unk_3c;
    u8 unk_40[0x218];
    s32 unk_258;
} Obj;

M2C_UNK func_02074f38();                            /* extern */
M2C_UNK func_02079e84();                            /* extern */
M2C_UNK func_020b8374();                            /* extern */
M2C_UNK func_020c3c24(M2C_UNK, u8, s32);            /* extern */
extern u8 data_0213ad84;
extern M2C_UNK data_0213b890;

void func_020c41b4(void) {
    if (data_0213ad84 == 0) {
        *(s32 *) 0x04000000 &= ~0x1F00;
        if (((Obj *) &data_0213b890)->unk_00 == 2) {
            func_02079e84();
            func_02074f38();
            func_020b8374();
        }
        ((Obj *) &data_0213b890)->unk_258 = 0;
        ((Obj *) &data_0213b890)->unk_01  = 2;
        func_020c3c24(0, ((Obj *) &data_0213b890)->unk_38, ((Obj *) &data_0213b890)->unk_3c);
    }
}
