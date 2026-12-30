#include "m2c.h"

void func_0204e684();
void func_0204e954();
void func_020079a4();
extern M2C_UNK data_02100ee8;
extern M2C_UNK data_02102d5c;

void func_0206a78c(void *arg0) {
    if (M2C_FIELD(arg0, u8 *, 0x1cf) != 0) {
        M2C_FIELD(arg0, u8 *, 0x1cf) = 0U;
        return;
    }
    func_0204e684(&data_02102d5c, 0);
    func_0204e954(&data_02102d5c);
    func_020079a4(&data_02100ee8);
}
