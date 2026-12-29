#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x1a4];
    u8 unk_1a4;
} Obj;

extern u8 data_02136ea0;
extern M2C_UNK data_02136eb0;
extern M2C_UNK data_02136eb4;

s32 func_02004be0(void) {
    s32 temp_r0;

    if ((u32) ((Obj *) &data_02136eb0)->unk_1a4 <= (u32) data_02136ea0) {
        return 0;
    }
    temp_r0 = (data_02136ea0 * 0x34) + (s32) &data_02136eb4;
    data_02136ea0 += 1;
    return temp_r0;
}
