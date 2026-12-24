#include "m2c.h"

M2C_UNK func_01ffa13c();                   /* extern */
extern M2C_UNK data_027e019c;

void func_01ffa060(void) {
    if (!(*(s32 *) 0x04000600 & 0x02000000)) {
        return;
    }
    func_01ffa13c(&data_027e019c);
}
