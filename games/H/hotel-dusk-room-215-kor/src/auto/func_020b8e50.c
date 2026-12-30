#include "engine.h"
#include "m2c.h"

void func_020c4164(void);
void func_020c969c(M2C_UNK);
void func_020c96b4(M2C_UNK);
void func_020b903c(void);
void func_020b9074(void);
void func_020b90ec(void);
void func_020b93e0(void);
void func_020b9e00(void);

extern M2C_UNK data_021f5d40;
extern M2C_UNK data_021f5d50;
extern M2C_UNK data_021f5d5c;

void func_020b8e50(void) {
    if (M2C_FIELD(&data_021f5d40, s32 *, 0xC) != 0) {
        return;
    }
    M2C_FIELD(&data_021f5d40, s32 *, 0xC) = 1;
    func_020c4164();
    M2C_FIELD(&data_021f5d40, void (**)(), 0x10) = func_020b903c;
    M2C_FIELD(&data_021f5d40, s32 *, 0x14)       = 0;
    M2C_FIELD(&data_021f5d40, void (**)(), 0x1C) = func_020b9074;
    M2C_FIELD(&data_021f5d40, s32 *, 0x20)       = 0;
    func_020c969c((s32) &data_021f5d50);
    func_020c96b4((s32) &data_021f5d5c);
    func_020b90ec();
    func_020b9e00();
    func_020b93e0();
    M2C_FIELD(&data_021f5d40, s8 *, 0)  = -1;
    M2C_FIELD(&data_021f5d40, s32 *, 4) = 1;
}
