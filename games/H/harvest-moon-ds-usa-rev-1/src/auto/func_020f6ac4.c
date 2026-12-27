#include "m2c.h"
typedef struct {
    u16 x0;
    u16 y0;
    u16 x1;
    u16 y1;
    s32 id;
} E;
extern E data_02196b64[];
s32 func_020f6ac4(s32 x, s32 y) {
    E *tbl = data_02196b64;
    u8 i   = 0;
    while (1) {
        E *e = &tbl[i];
        if (e->id == -2) {
            return -1;
        }
        if (x >= (e->x0 << 8) && x <= (e->x1 << 8) && y >= (e->y0 << 8) && y <= (e->y1 << 8)) {
            return e->id == 0x1CF ? -1 : (s8) (i - 1);
        }
        i++;
    }
}
