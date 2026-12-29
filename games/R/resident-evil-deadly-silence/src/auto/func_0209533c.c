#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x706];
    u8 unk_706;
} Unk2;

typedef struct {
    u8 unk_00[0x4];
    u8 unk_04;
} Unk1;

typedef struct {
    u8 unk_00[0x1fc];
    s32 unk_1fc;
    u8 unk_200[0x36];
    u8 unk_236;
} Obj;

u8 func_0209533c(void) {
    u8 var_r0;

    if (((Obj *) &data_0213bb18)->unk_236 != 0xFF) {
        if ((((Unk1 *) &data_0213ad48)->unk_04 == 0) || (((u32) (((Obj *) &data_0213bb18)->unk_1fc << 0x1E) >> 0x1F) == 0)) {
            return 1U;
        }
        if (((Obj *) &data_0213bb18)->unk_236 == ((u8 *) &data_0213bdc6)[((Unk2 *) &data_0213caa0)->unk_706]) {
            var_r0 = 1;
        } else {
            var_r0 = 0;
        }
        return var_r0;
    }
    return 2U;
}
