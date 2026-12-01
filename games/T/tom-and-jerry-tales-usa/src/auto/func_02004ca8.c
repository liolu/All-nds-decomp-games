#include "m2c.h"

void func_02004e10(void *, void *);
extern void (*data_02069a74[])(void *, void *, u32);
extern void (*data_02069a54[])(void);
extern u8 data_0206a1e8[];
extern u8 data_0206a248[];
extern u8 data_0206a258[];
extern u8 data_0206a260[];
extern u8 *data_0206e9f4;
extern u8 data_02086a68[];

void func_02004ca8(u32 id, void *a, void *b) {
    u8 idx;
    if (id >= 0x5D) {
        return;
    }
    if (data_02069a74[id] != 0) {
        data_02069a74[id](a, b, id);
    }
    idx = data_0206a1e8[id];
    if (*(u16 *) (data_0206e9f4 + 0x1860) == 0 && *(u16 *) (data_02086a68 + 0x10) == 0) {
        if (data_02069a54[idx] == 0) {
            return;
        }
        switch (id) {
            case 0:
            case 1:
            case 2:
            case 3:
            case 4:
            case 6:
            case 7:
            case 8:
            case 9:
                break;
            default:
                break;
            case 5:
                func_02004e10(data_0206a248, a);
                break;
            case 11:
                func_02004e10(data_0206a258, a);
                break;
            case 10:
                func_02004e10(data_0206a260, a);
                break;
        }
        *(u16 *) (data_02086a68 + 0x10) = 0x3E;
        data_02069a54[idx]();
    }
}
