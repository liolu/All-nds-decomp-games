#include "m2c.h"

M2C_UNK func_020508a0(M2C_UNK *);

M2C_UNK func_02052824();

M2C_UNK func_02052ed8();

extern s32 data_021b07b8;

extern M2C_UNK data_021b07bc;

M2C_UNK OS_LockMutex(M2C_UNK *);

M2C_UNK func_02050964(M2C_UNK *);

void func_020527c4(void) {
    if (data_021b07b8 != 0) {
        return;
    }
    data_021b07b8 = 1;
    func_020508a0(&data_021b07bc);
    func_02052824();
    func_02052ed8();
}
