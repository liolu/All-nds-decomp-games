#include "engine.h"
#include "m2c.h"

void func_0203a84c(s32);
void func_0203d5f0(M2C_UNK);
void func_020418b8(void);
void func_020418c4(void);
void func_02047efc(void);
void func_0204807c(M2C_UNK);
void func_02048108(void *);

extern M2C_UNK data_0209c7b4;

void func_02046404(s32 arg0) {
    void *temp_r4;
    void *temp_r5;

    if (arg0 == 0) {
        func_0203a84c((s32) &data_0209c7b4);
        return;
    }
    func_0203d5f0(arg0);
    temp_r4 = M2C_FIELD(M2C_FIELD(arg0, void **, 4), void **, 4);
    temp_r5 = M2C_FIELD(temp_r4, void **, 0xB4);
    if (temp_r5 == NULL) {
        return;
    }
    func_020418b8();
    func_02048108(temp_r5);
    func_0204807c((s32) temp_r5);
    M2C_FIELD(temp_r4, void **, 0xB4) = NULL;
    func_020418c4();
    func_02047efc();
}
