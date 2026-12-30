#include "m2c.h"

M2C_UNK func_020a12dc();                         /* extern */
extern M2C_UNK data_020edcfc;

void *func_02016c60(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020edcfc;
    func_020a12dc(arg0 + 4);
    M2C_FIELD(arg0, s32 *, 0x36DC) = 0;
    return arg0;
}
