/* compiler: 2.0/sp2p2 */
#include "m2c.h"
typedef struct { s32 a, b, c, d; } Ent;
void func_02033d58(s32 a, s32 b, s32 c, s32 d, s32 e);
extern Ent data_02093aa0[];
void func_02033efc(s32 i) {
    if (data_02093aa0[i].a == -1) {
        return;
    }
    func_02033d58(i, data_02093aa0[i].a, data_02093aa0[i].b, data_02093aa0[i].c, data_02093aa0[i].d);
    data_02093aa0[i].a = -1;
    data_02093aa0[i].b = -1;
    data_02093aa0[i].c = -1;
    data_02093aa0[i].d = -1;
}
