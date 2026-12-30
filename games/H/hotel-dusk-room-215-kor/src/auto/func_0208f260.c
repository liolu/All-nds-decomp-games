#include "m2c.h"

void func_02005204(void *);
s32 func_020084a4(void *);
void func_02004e70(s32);
void func_0209bb68();
s32 func_02008514(); /* extern */
extern M2C_UNK data_020fdcb8;
extern M2C_UNK data_020fde48;
extern M2C_UNK data_020fdc58;
extern M2C_UNK data_020f9e34;
extern char *data_020f9bd8[];
extern char *data_020f9bbc[];
extern s32 data_020fdb1c;

s32 func_0208f260(void *arg0) {
    s32 heap;

    func_02005204(&data_020fdcb8);
    heap = func_020084a4(&data_020fde48);
    func_02004e70(0);
    func_0209bb68(&data_020f9e34, data_020fdb1c, data_020f9bd8[data_020fdb1c], data_020f9bbc[data_020fdb1c]);
    M2C_FIELD(arg0, s32 *, 0)      = func_02008514(&data_020fdc58, data_020f9bd8[data_020fdb1c], 0, 0);
    M2C_FIELD(arg0, s32 *, 4)      = func_02008514(&data_020fdc58, data_020f9bbc[data_020fdb1c], 0, 0);
    M2C_FIELD(arg0, s32 *, 0x4450) = M2C_FIELD(arg0, s32 *, 0x4448);
    func_02004e70(heap);
    return 1;
}
