#include "engine.h"
#include "m2c.h"

void func_020c4fa8(void);
void func_020c50b4(M2C_UNK, M2C_UNK);
M2C_UNK func_020c5100(M2C_UNK, M2C_UNK);
void func_020cb818(void);
void func_020cbb54(M2C_UNK);
void func_020cbc50(void);
void func_020cbe44(M2C_UNK, M2C_UNK);
void func_020cbe70(M2C_UNK, M2C_UNK);
void func_020cbf08(void);
void func_020cc128(M2C_UNK);

extern M2C_UNK data_021fca60;
extern M2C_UNK data_021fcb40;

void func_020cbb9c(void) {
    if (M2C_FIELD(&data_021fca60, s32 *, 8) != 0) {
        return;
    }
    M2C_FIELD(&data_021fca60, s32 *, 8) = 1;
    func_020cb818();
    M2C_FIELD(&data_021fca60, s32 *, 0xC) = 0;
    func_020c4fa8();
    do {

    } while (func_020c5100(0xD, 1) == 0);
    func_020c50b4(0xD, (s32) func_020cbe44);
    func_020cbc50();
    func_020c50b4(0xD, 0);
    func_020c50b4(0xD, (s32) func_020cbe70);
    M2C_FIELD(&data_021fca60, s32 *, 0x18) = 0;
    func_020cc128((s32) &data_021fcb40);
    func_020c50b4(0x11, (s32) func_020cbf08);
    func_020cbb54(0);
}
