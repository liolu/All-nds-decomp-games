#include "m2c.h"

void func_020820d4();
s32 func_02091c94();
s32 func_0208f730();
void func_0202e9b0();
s32 func_0207ff84();
s32 func_02099728();
extern M2C_UNK data_02111958;

void func_02094f54(void) {
    func_020820d4();
    func_0202e9b0(func_0208f730(func_02091c94()));
    M2C_FIELD(&data_02111958, s32 *, 0x70) = func_0207ff84();
    if (func_02099728() == 0) {
        M2C_FIELD(&data_02111958, s32 *, 0x74) = (s32) M2C_FIELD(&data_02111958, s32 *, 0x70);
    }
}
