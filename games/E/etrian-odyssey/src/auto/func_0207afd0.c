#include "m2c.h"

M2C_UNK func_0207ae48(void *);                      /* extern */
M2C_UNK func_0209b520(void *, void *, void *, M2C_UNK, void *); /* extern */
extern void *data_020f0fb4;

void func_0207afd0(void) {
    void *temp_r4;

    temp_r4 = data_020f0fb4;
    if (temp_r4 == NULL) {
        return;
    }
    M2C_FIELD(temp_r4, s8 *, 4) = 2;
    func_0207ae48(temp_r4);
    func_0209b520(temp_r4 + 0xC, temp_r4 + 0x64, temp_r4 + 0x8C, 0, temp_r4 + 0xA8);
}
