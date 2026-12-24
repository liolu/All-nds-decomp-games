/* compiler: 1.2/sp2p3 -nointerworking */
#include "m2c.h"

M2C_UNK func_02019b4c();                   /* extern */
M2C_UNK **func_0202f368();                          /* extern */
M2C_UNK func_0202f564();          /* extern */
M2C_UNK func_02038394();                         /* extern */
M2C_UNK func_0205b34c();                            /* extern */
M2C_UNK func_0206ce20();    /* extern */
extern void *data_02111cf0;
extern M2C_UNK data_02111dc4;
extern M2C_UNK func_02038288;
extern M2C_UNK func_0205b1c4;

void func_0205b630(void) {
    M2C_UNK **temp_r4;

    temp_r4 = func_0202f368();
    func_02019b4c(&data_02111dc4);
    func_0206ce20((s8 *) temp_r4 + 0x30, M2C_FIELD(data_02111cf0, u16 *, 0x10), 1);
    func_0202f564(&func_02038288, 0x15);
    func_02038394(M2C_FIELD(data_02111cf0, s16 *, 0));
    func_0205b34c();
    *temp_r4 = &func_0205b1c4;
}
