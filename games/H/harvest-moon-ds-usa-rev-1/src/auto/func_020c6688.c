#include "m2c.h"
typedef struct {
    u8 pad[0x7428];
    u32 a : 3;
    u32 b : 3;
    u32 c : 3;
    u32 d : 3;
    u32 e : 3;
    u32 f : 3;
} G;
extern G *data_021cba20;
u32 func_020c6688(u32 n) {
    switch (n) {
        case 0:
            return data_021cba20->a;
        case 1:
            return data_021cba20->b;
        case 2:
            return data_021cba20->c;
        case 3:
            return data_021cba20->d;
        case 4:
            return data_021cba20->e;
        case 5:
            return data_021cba20->f;
    }
}
