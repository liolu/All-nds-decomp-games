/* compiler: 1.2/sp2p3 -nointerworking */
#include "m2c.h"

M2C_UNK func_02019b4c();                   /* extern */
M2C_UNK **func_0202f368();                          /* extern */
M2C_UNK func_0202f564();          /* extern */
M2C_UNK func_02038394();                         /* extern */
M2C_UNK func_0206ce78();             /* extern */
M2C_UNK func_0206df1c();                   /* extern */
M2C_UNK func_0206f7c4();                            /* extern */
extern void *data_02113a20;
extern M2C_UNK data_02113a24;
extern M2C_UNK data_02113af4;
extern M2C_UNK func_02038288;
extern M2C_UNK func_0206f56c;

void func_0206fa5c(void) {
    M2C_UNK **temp_r4;

    temp_r4 = func_0202f368();
    func_02019b4c(&data_02113af4);
    func_0206ce78((s8 *) temp_r4 + 0x48, M2C_FIELD(data_02113a20, u16 *, 0x1C));
    func_0202f564(&func_02038288, 0x15);
    func_02038394(M2C_FIELD(data_02113a20, s16 *, 0));
    func_0206df1c(&data_02113a24);
    func_0206f7c4();
    *temp_r4 = &func_0206f56c;
}
