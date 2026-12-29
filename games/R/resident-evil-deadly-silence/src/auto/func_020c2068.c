/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x2c];
    s32 unk_2c;
    u8 unk_30[0x1c];
    void *unk_4c;
    u8 unk_50[0x229];
    u8 unk_279;
} Obj;

void func_02074f38(void);
void func_020c4798(M2C_UNK);

void func_020c2068(void) {
    M2C_UNK (*temp_r1)();
    s32 var_r0;

    M2C_FIELD(((Obj *) &data_0213b890)->unk_4c, s8 *, 0xE) = 0;
    temp_r1                                                = M2C_FIELD(((Obj *) &data_0213b890)->unk_4c, M2C_UNK(**)(), 0x10);
    if (temp_r1 != NULL) {
        temp_r1();
    } else {
        if (((Obj *) &data_0213b890)->unk_279 & 0xC0) {
            ((Obj *) &data_0213b890)->unk_2c = 3;
            var_r0                           = 5;
        } else if (((Obj *) &data_0213b890)->unk_279 & 1) {
            var_r0 = 3;
        } else if (((Obj *) &data_0213b890)->unk_279 & 0xA) {
            var_r0 = 1;
        } else {
            var_r0 = 2;
        }
        func_020c4798(var_r0);
    }
    func_02074f38();
}
