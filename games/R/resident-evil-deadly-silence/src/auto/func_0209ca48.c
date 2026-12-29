/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x706];
    u8 unk_706;
} Unk2;

typedef struct {
    u8 unk_00[0x22];
    u8 unk_22;
} Unk1;

typedef struct {
    u8 unk_00[0xa8];
    M2C_UNK *unk_a8;
    u8 unk_ac[0xc];
    void *unk_b8;
} Obj;

void *func_020d8e0c(M2C_UNK);                       /* extern */
M2C_UNK func_020d914c();                            /* extern */
extern M2C_UNK func_02093b80;

s32 func_0209ca48(void) {
    Unk1 *temp_r0;

    if (((u32) (M2C_FIELD(((Obj *) &data_0213b2b4)->unk_b8, u8 *, 0x2F60) << 0x1A) >> 0x1F) == 0) {
        temp_r0 = (Unk1 *) func_020d8e0c(0);
        if ((temp_r0 != NULL) && (temp_r0->unk_22 == ((Unk2 *) &data_0213caa0)->unk_706)) {
            func_020d914c();
            ((Obj *) &data_0213b2b4)->unk_a8 = &func_02093b80;
            return 1;
        }
    }
    return 0;
}
