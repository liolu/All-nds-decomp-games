/* compiler: 2.0/base */
#include "m2c.h"

M2C_UNK func_02001688();                     /* extern */
M2C_UNK func_020016c0();                            /* extern */
M2C_UNK func_0200ec54();                            /* extern */
M2C_UNK func_0200ec64();                            /* extern */
M2C_UNK func_020938f8();                            /* extern */
M2C_UNK func_020b91ec();                            /* extern */
M2C_UNK func_020b9200();                            /* extern */
M2C_UNK func_020b92f0();                            /* extern */
M2C_UNK func_020b932c();                            /* extern */
M2C_UNK func_020b93ac();                            /* extern */
extern s32 data_027e02a8;

void func_02093928(void) {
    func_020938f8();
    if (data_027e02a8 & 3) {
        func_02001688(0);
        func_0200ec54();
        func_020016c0();
        func_02001688(1);
        func_0200ec54();
        func_020016c0();
        func_020b93ac();
        func_020b92f0();
        func_020b91ec();
        return;
    }
    func_02001688(1);
    func_0200ec64();
    func_020016c0();
    func_02001688(0);
    func_0200ec64();
    func_020016c0();
    func_020b932c();
    func_020b9200();
}
