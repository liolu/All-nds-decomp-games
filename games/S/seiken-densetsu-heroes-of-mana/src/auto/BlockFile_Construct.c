#include "m2c.h"

M2C_UNK BlockFile_Reset();                      /* extern */
extern M2C_UNK data_ov004_020ca704;

M2C_UNK **BlockFile_Construct(M2C_UNK **arg0) {
    *arg0 = &data_ov004_020ca704;
    BlockFile_Reset();
    return arg0;
}
