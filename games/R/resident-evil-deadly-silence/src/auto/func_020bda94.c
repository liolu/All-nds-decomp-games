/* compiler: 1.2/sp2p3 */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u16 unk_00;
    u16 unk_02;
} Unk1;

typedef struct {
    u8 unk_00[0x4c];
    void *unk_4c;
} Obj;

s32 func_020bda94(s32 arg0) {
    s32 var_lr;
    u16 temp_r3;
    u16 temp_r2;
    Unk1 *temp_r1;

    var_lr  = 1;
    temp_r1 = (Unk1 *) (M2C_FIELD(((Obj *) &data_0213b890)->unk_4c, void **, 0xC));
    temp_r3 = temp_r1->unk_00;
    temp_r2 = temp_r1->unk_02;
    M2C_FIELD(((Obj *) &data_0213b890)->unk_4c, void **, 0xC) = (void *) ((u8 *) (u8 *) temp_r1 + 4);
    if (temp_r3 != 0) {
        s32 t = (u16) (temp_r3 + (arg0 - temp_r2));
        if (t > (s32) (temp_r3 * 2)) {
            var_lr = 0;
        }
    }
    return var_lr;
}
