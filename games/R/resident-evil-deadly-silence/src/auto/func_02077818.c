/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x2];
    u8 unk_02;
} Unk2;

typedef struct {
    u8 unk_00[0x2];
    u16 unk_02;
} Unk1;

typedef struct {
    u8 unk_00;
    u8 unk_01[0xb3];
    s8 unk_b4;
} Obj;

M2C_UNK func_0206fcf8(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
extern M2C_UNK data_0213ad30;
extern u16 data_0213ad84;
extern M2C_UNK data_0213ae4c;
extern u8 data_0213b2b4;

u8 *func_02077818(u8 *arg0) {
    u8 *var_r0;
    u8 var_r2;

    var_r0 = arg0;
    if (data_0213ad84 == 0) {
        var_r2 = *var_r0;
        var_r0 = (u8 *) ((Obj *) &data_0213b2b4)->unk_00;
        if ((var_r0 != NULL) && ((var_r0 = (u8 *) (((Unk1 *) &data_0213ad30)->unk_02 & 9), (var_r0 != NULL)) ||
                                 (var_r0 = (u8 *) ((Unk2 *) &data_0213ae4c)->unk_02, (var_r0 != NULL)))) {
            var_r2 = 1;
        }
        if (var_r2 == 1) {
            func_0206fcf8(4, 1, 1, 0x100);
            var_r0                           = &data_0213b2b4;
            ((Obj *) &data_0213b2b4)->unk_b4 = 2;
        }
    }
    return var_r0;
}
