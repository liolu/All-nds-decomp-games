#include "m2c.h"

void func_01ffeca4();
void func_01ffecbc();
extern M2C_UNK data_021bca48;

void func_02035988(s32 arg0, void *arg1) {
    if (M2C_FIELD(arg1, void ***, 4) == 0) {
        return;
    }
    func_01ffeca4(&data_021bca48);
    M2C_FIELD(*M2C_FIELD(arg1, void ***, 4), M2C_UNK (**)(), 0x28)(M2C_FIELD(arg1, void ***, 4));
    func_01ffecbc(&data_021bca48);
}
