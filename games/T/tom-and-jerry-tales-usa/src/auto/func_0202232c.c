#include "m2c.h"

typedef struct {
    u8 p[0xC];
    s32 a;
    u8 q[8];
    s32 c;
} G;
void func_02022110(void *);
extern u8 data_0206b88c[];
extern u8 data_0206b8ac[];
extern u8 data_0206b8c8[];
extern G data_02087794;

s32 func_0202232c(s32 arg0) {
    if (arg0 == 1 && data_02087794.a == 0) {
        func_02022110(data_0206b88c);
        return 1;
    }
    if (arg0 == 2 && data_02087794.c == 0) {
        func_02022110(data_0206b8ac);
        return 1;
    }
    if (data_02087794.a == 0 && data_02087794.c == 0) {
        func_02022110(data_0206b8c8);
        return 1;
    }
    return 0;
}
