#include "m2c.h"

M2C_UNK func_02007a88();                   /* extern */
M2C_UNK func_02098d78();                   /* extern */
M2C_UNK func_0209a530();                   /* extern */
M2C_UNK func_0209bc14();                   /* extern */
M2C_UNK func_020c1018();                            /* extern */
extern M2C_UNK data_020ecf48;
extern M2C_UNK data_02100ee8;
extern M2C_UNK data_02107b98;
extern M2C_UNK data_02113694;

s32 func_0200d008(void) {
    func_0209bc14(&data_020ecf48);
    func_020c1018();
    func_02007a88(&data_02100ee8);
    func_0209a530(&data_02113694);
    func_02098d78(&data_02107b98);
    return 3;
}
