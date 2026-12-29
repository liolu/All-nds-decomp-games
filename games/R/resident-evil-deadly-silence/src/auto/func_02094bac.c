/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x14];
    u8 unk_14;
} Unk1;

typedef struct {
    u8 unk_00[0x4];
    u8 unk_04;
} Obj;

void *func_0209563c();                              /* extern */

s32 func_02094bac(s32 arg0) {
    u8 temp_r1;
    Unk1 *temp_r0;

    if (((Obj *) &data_0213ad48)->unk_04 != 0) {
        temp_r0 = (Unk1 *) func_0209563c(arg0);
        if (temp_r0 != NULL) {
            temp_r1 = temp_r0->unk_14;
            if ((((u32) (temp_r1 << 0x1F) >> 0x1F) == 0) && (((u32) (temp_r1 << 0x1E) >> 0x1F) == 0) &&
                (((u32) (temp_r1 << 0x18) >> 0x1F) != 0)) {
                return 1;
            }
        }
    }
    return 0;
}
