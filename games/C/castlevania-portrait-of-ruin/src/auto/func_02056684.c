/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_02016854(); /* extern */

void func_02056684(void *arg0) {
    void *temp_ip;

    temp_ip = M2C_FIELD(arg0, void **, 8);
    if (temp_ip == NULL) {
        return;
    }
    M2C_FIELD(temp_ip, s16 *, 0x1C) = (s16) M2C_FIELD(arg0, s16 *, 4);
    func_02016854(M2C_FIELD(arg0, void **, 8), 0, 0, 1);
}
