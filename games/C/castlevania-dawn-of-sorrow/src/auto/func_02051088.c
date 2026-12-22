/* compiler: 1.2/sp2p3 */
#include "m2c.h"

M2C_UNK func_0205afc8(); /* extern */
M2C_UNK func_0205b1e8();        /* extern */
M2C_UNK func_0205b57c(); /* extern */
extern M2C_UNK data_02196020;
extern M2C_UNK data_0219606c;
extern M2C_UNK data_021960dc;
extern M2C_UNK data_02196150;
extern M2C_UNK data_02196180;

void func_02051088(void) {
    func_0205afc8(&data_021960dc, &data_0219606c, &data_02196150);
    func_0205b57c(&data_02196150, &data_02196150, M2C_FIELD(&data_02196020, s32 *, 0xEC),
                  M2C_FIELD(&data_02196020, s32 *, 0xF0), M2C_FIELD(&data_02196020, s32 *, 0xF4));
    func_0205b1e8(&data_02196150, &data_02196180);
}
