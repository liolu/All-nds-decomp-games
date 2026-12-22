/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_02002e48();    /* extern */
void *func_0200c104();                       /* extern */
extern void *data_022d6464;

void func_021020f4(void *arg0) {
    void *temp_r1;

    M2C_FIELD(arg0, void **, 0x2C) = func_0200c104(0x80);
    temp_r1                        = M2C_FIELD(arg0, void **, 0x2C);
    data_022d6464                  = temp_r1;
    func_02002e48(0, temp_r1, 0x80);
    M2C_FIELD(data_022d6464, s32 *, 0x78)   = 0x1C;
    M2C_FIELD(data_022d6464, void **, 0x7C) = func_0200c104(0x2A0);
    func_02002e48(0, M2C_FIELD(data_022d6464, void **, 0x7C), 0x2A0);
}
