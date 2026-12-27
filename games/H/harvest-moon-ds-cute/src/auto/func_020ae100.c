#include "m2c.h"
typedef struct {
    u8 pad[0x74dc];
    u32 a : 3;
    u32 b : 3;
    u32 c : 3;
    u32 d : 3;
    u32 e : 3;
    u32 f : 3;
} G;
extern G *data_021cf9ac;
u32 func_020ae100(u32 n) {
    switch (n) {
        case 0:
            return data_021cf9ac->a;
        case 1:
            return data_021cf9ac->b;
        case 2:
            return data_021cf9ac->c;
        case 3:
            return data_021cf9ac->d;
        case 4:
            return data_021cf9ac->e;
        case 5:
            return data_021cf9ac->f;
    }
}
