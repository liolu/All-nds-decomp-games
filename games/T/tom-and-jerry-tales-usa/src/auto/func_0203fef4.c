#include "m2c.h"
typedef struct {
    s32 a;
    s32 b;
    s32 c;
} Ent;
extern s32 data_021a6d60[];
extern Ent data_021a6d68[];
void func_0203fef4(s32 c, s32 a, s32 b) {
    s32 n;
    if (data_021a6d60[1] == 0x20) {
        return;
    }
    n                  = data_021a6d60[1];
    data_021a6d68[n].a = a;
    data_021a6d68[n].b = b;
    data_021a6d68[n].c = c;
    data_021a6d60[1]   = n + 1;
}
