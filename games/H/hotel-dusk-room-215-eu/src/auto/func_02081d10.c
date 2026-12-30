#include "m2c.h"

M2C_UNK func_02094970();                         /* extern */
M2C_UNK func_02095078();                         /* extern */
M2C_UNK func_02095b40();                         /* extern */
M2C_UNK func_020bdde4();         /* extern */
M2C_UNK func_020ddb68(); /* extern */
extern M2C_UNK data_020e745c;
extern M2C_UNK data_021f8524;
extern M2C_UNK func_02081df8;
extern M2C_UNK func_02081e1c;
extern M2C_UNK func_02081e44;
extern M2C_UNK func_02081e60;
extern M2C_UNK func_02081e80;
extern M2C_UNK func_02081e9c;
extern M2C_UNK func_02081ebc;
extern M2C_UNK func_02081ed8;

s32 func_02081d10(s32 arg0) {
    func_020ddb68(arg0 + 0xE8, 8, 0x14, &func_02081df8, &func_02081e1c);
    func_020ddb68(arg0 + 0x190, 2, 0x10, &func_02081e44, &func_02081e60);
    func_020ddb68(arg0 + 0x1B0, 2, 0x10, &func_02081e80, &func_02081e9c);
    func_020ddb68(arg0 + 0x1D0, 2, 0xC, &func_02081ebc, &func_02081ed8);
    func_02094970(arg0 + 0x41E8);
    func_02095078(arg0 + 0x4404);
    func_02095b40(arg0 + 0x4434);
    func_020bdde4(&data_021f8524, M2C_FIELD(&data_020e745c, s16 *, 0), M2C_FIELD(&data_020e745c, s16 *, 2));
    return arg0;
}
