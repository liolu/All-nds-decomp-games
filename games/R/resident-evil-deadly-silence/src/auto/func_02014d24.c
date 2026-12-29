/* compiler: 1.2/sp2p3  */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x12];
    u8 unk_12;
} Obj;

void func_02014d24(void) {
    M2C_UNK (*temp_r1)(M2C_UNK *);
    Obj *var_r5;
    s32 var_r4;

    var_r5 = (Obj *) (&data_021486e0);
    var_r4 = 0;
    do {
        if (var_r5->unk_12 != 0) {
            temp_r1 = M2C_FIELD((M2C_UNK *) var_r5, M2C_UNK(**)(M2C_UNK *), 4);
            if (temp_r1 != NULL) {
                temp_r1((M2C_UNK *) var_r5);
            }
        }
        var_r4 += 1;
        var_r5 = (Obj *) ((M2C_UNK *) ((s8 *) (M2C_UNK *) var_r5 + 0x58));
    } while (var_r4 < 8);
}
