/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_02095d48(); /* extern */
M2C_UNK func_02095f68();        /* extern */
M2C_UNK func_020962fc(); /* extern */
extern M2C_UNK data_021c5370;
extern M2C_UNK data_021c53bc;
extern M2C_UNK data_021c542c;
extern M2C_UNK data_021c54a0;
extern M2C_UNK data_021c54d0;

void func_0208d35c(void) {
    func_02095d48(&data_021c542c, &data_021c53bc, &data_021c54a0);
    func_020962fc(&data_021c54a0, &data_021c54a0, M2C_FIELD(&data_021c5370, s32 *, 0xEC),
                  M2C_FIELD(&data_021c5370, s32 *, 0xF0), M2C_FIELD(&data_021c5370, s32 *, 0xF4));
    func_02095f68(&data_021c54a0, &data_021c54d0);
}
