#include "m2c.h"

M2C_UNK **MSL_OperatorNew(M2C_UNK);                   /* extern */
M2C_UNK Mtx33_Identity(M2C_UNK **);            /* extern */
extern M2C_UNK data_ov004_020ca524;

M2C_UNK **UnitMotionEventClass_CreateInstance(void) {
    M2C_UNK **temp_r0;

    temp_r0 = MSL_OperatorNew(0x40);
    if (temp_r0 != NULL) {
        *temp_r0 = &data_ov004_020ca524;
        Mtx33_Identity((void *) ((u8 *) temp_r0 + 0x18));
    }
    return temp_r0;
}
