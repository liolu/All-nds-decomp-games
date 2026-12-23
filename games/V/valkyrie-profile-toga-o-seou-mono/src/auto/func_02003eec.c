#include "engine.h"
#include "m2c.h"

void func_02002438(M2C_UNK);
void func_02006f08(M2C_UNK);

extern s32 data_02096704;
extern s32 data_020a9ce0;

void func_02003eec(void) {
    if (data_02096704 != -1) {
        func_02006f08(data_02096704);
    }
    func_02002438(data_020a9ce0);
    data_020a9ce0 = 0;
}
