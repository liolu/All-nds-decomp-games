/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x18];
    u16 unk_18;
} Unk2;

typedef struct {
    u8 unk_00[0x2];
    u16 unk_02;
} Unk1;

typedef struct {
    u8 unk_00[0x704];
    u8 unk_704;
    u8 unk_705;
    u8 unk_706;
} Obj;

u16 func_020d7558();                                /* extern */
void *func_020d8e0c(M2C_UNK);                       /* extern */

u16 func_020d889c(void) {
    Unk1 *temp_r0;

    if (((Obj *) &data_0213caa0)->unk_706 == 0) {
        return func_020d7558();
    }
    if (((Obj *) &data_0213caa0)->unk_704 == 0) {
        temp_r0 = (Unk1 *) func_020d8e0c(0);
        if (temp_r0 != NULL) {
            return temp_r0->unk_02;
        }
    }
    return ((Unk2 *) &data_0213d1a0)->unk_18;
}
