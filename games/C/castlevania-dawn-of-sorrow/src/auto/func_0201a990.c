/* compiler: 1.2/sp2p3 */
#include "m2c.h"

M2C_UNK func_0200ed10();  /* extern */
extern M2C_UNK data_ov003_0229ead8;

void func_0201a990(void *arg0) {
    func_0200ed10(arg0, &data_ov003_0229ead8, 7);
    M2C_FIELD(arg0, s16 *, 0x76) = 0x28;
    M2C_FIELD(arg0, s16 *, 0x78) = (s16) M2C_FIELD(arg0, s16 *, 0x76);
}
