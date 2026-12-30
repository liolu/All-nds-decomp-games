#include "m2c.h"

void func_020052c0(void *);
s32 func_02008560(void *);
void func_02004f2c(s32);
void func_0209bc04();
s32 func_020085d0(); /* extern */
extern M2C_UNK data_02100d58;
extern M2C_UNK data_02100ee8;
extern M2C_UNK data_02100cf8;
extern M2C_UNK data_020fc8e8;
extern char *data_020fc68c[];
extern char *data_020fc670[];
extern s32 data_02100bbc;

s32 func_0208f20c(void *arg0) {
    s32 heap;

    func_020052c0(&data_02100d58);
    heap = func_02008560(&data_02100ee8);
    func_02004f2c(0);
    func_0209bc04(&data_020fc8e8, data_02100bbc, data_020fc68c[data_02100bbc], data_020fc670[data_02100bbc]);
    M2C_FIELD(arg0, s32 *, 0)      = func_020085d0(&data_02100cf8, data_020fc68c[data_02100bbc], 0, 0);
    M2C_FIELD(arg0, s32 *, 4)      = func_020085d0(&data_02100cf8, data_020fc670[data_02100bbc], 0, 0);
    M2C_FIELD(arg0, s32 *, 0x4450) = M2C_FIELD(arg0, s32 *, 0x4448);
    func_02004f2c(heap);
    return 1;
}
