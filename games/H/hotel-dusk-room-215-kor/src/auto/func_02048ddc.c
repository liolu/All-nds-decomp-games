#include "m2c.h"

s32 func_02098c64(void *);
void func_02048f9c(void *);
extern M2C_UNK data_02104afc;

void func_02048ddc(void *arg0, s32 arg1) {
    s32 ok = func_02098c64(&data_02104afc) != 0 ? arg1 == 0 : arg1 == 1;

    if (ok) {
        func_02048f9c(arg0);
    }
}
