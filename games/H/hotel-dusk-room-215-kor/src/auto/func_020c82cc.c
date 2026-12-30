#include "m2c.h"

typedef struct S8 {
    u16 f[4];
} S8;

M2C_UNK func_020c862c(s32);
extern M2C_UNK data_021fc050;

s32 func_020c82cc(S8 *arg0) {
    func_020c862c(1);
    if (M2C_FIELD(&data_021fc050, u16 *, 0x38) & 1) {
        return 1;
    }
    *arg0 = *(S8 *) ((u8 *) &data_021fc050 + 8);
    return 0;
}
