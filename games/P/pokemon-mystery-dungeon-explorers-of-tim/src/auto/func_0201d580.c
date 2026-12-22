#include "m2c.h"

M2C_UNK func_0200738c();                            /* extern */
M2C_UNK func_020073b8();                            /* extern */
M2C_UNK func_02007428();                   /* extern */
M2C_UNK func_02007434();        /* extern */
M2C_UNK func_02007478(); /* extern */
M2C_UNK func_020074cc(); /* extern */
extern M2C_UNK data_0208ec70;
extern M2C_UNK data_022a2170;
extern M2C_UNK data_022a2174;

void func_0201d580(void) {
    func_0200738c();
    func_02007428(&data_022a2174);
    func_02007434(&data_022a2174, &data_0208ec70);
    func_020074cc(&data_022a2174, 0x17C, 0);
    func_02007478(&data_022a2174, &data_022a2170, 2);
    func_020073b8();
}
