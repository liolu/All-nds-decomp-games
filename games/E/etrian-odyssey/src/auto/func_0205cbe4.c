#include "m2c.h"

M2C_UNK func_0201dc20(void *);                      /* extern */
M2C_UNK func_020610f4(M2C_UNK);                     /* extern */
extern void *data_020f0f08;

void func_0205cbe4(M2C_UNK arg0) {
    func_0201dc20(M2C_FIELD(data_020f0f08, void **, 0x5ED0));
    func_020610f4(arg0);
    func_0201dc20(data_020f0f08);
}
