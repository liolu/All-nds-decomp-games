#include "m2c.h"

typedef struct {
    s32 w[133];
} Blob;

void func_02080a70(Blob b);
extern u8 data_02108c50[];

void func_020804a8(Blob x) {
    func_02080a70(x);
    data_02108c50[0x2e0] = 0;
}
