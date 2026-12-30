#include "m2c.h"

M2C_UNK MSL_OperatorDelete(void *);                      /* extern */
M2C_UNK ObjData_Destruct(void *);                /* extern */
M2C_UNK SpritePartList_Destruct(void *);                /* extern */
M2C_UNK SpriteSeqList_Destruct(void *);                /* extern */
extern M2C_UNK data_ov004_020cf76c;

void *SpriteAnim_DeleteDtor(void *arg0) {
    void **temp_r0;

    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_ov004_020cf76c;
    temp_r0                        = M2C_FIELD(arg0, void ***, 0x78);
    if (temp_r0 != NULL) {
        (*(void (**)(void *))(*(u8 **) temp_r0 + 4))(temp_r0);
    }
    SpritePartList_Destruct((u8 *) arg0 + 0x30);
    SpriteSeqList_Destruct((u8 *) arg0 + 0x28);
    ObjData_Destruct((u8 *) arg0 + 4);
    MSL_OperatorDelete(arg0);
    return arg0;
}
