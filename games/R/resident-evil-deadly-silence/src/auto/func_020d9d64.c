/* compiler: 1.2/sp2p3 */
#include "m2c.h"

#include "globals.h"

void *func_0211035c(void *, s32, u32);
void func_020da20c(void);

void func_020d9d64(void) {
    if (--data_0214e638 != 0) {
        return;
    }
    func_020da20c();
    data_0214e648 = 1;
    data_0214e63c = -1;
    data_0214e654 = 0;
    data_0214e650 = 0;
    data_0214e640 = 0;
    data_0214e64c = 0;
    func_0211035c(data_0214e658, 0, sizeof(data_0214e658));
    func_0211035c(data_0214e678, 0xFF, sizeof(data_0214e678));
    __builtin__clear(data_0214e778, sizeof(data_0214e778));
    __builtin__clear(data_0214eb78, sizeof(data_0214eb78));
}
