/* compiler: 2.0/sp2p2 */
#include "m2c.h"
typedef struct { u16 v; u16 pad[2]; } E;
extern const E data_020921a8[];
extern const E data_020921aa[];
extern const E data_020921ac[];

void func_02056494(s32 arg0, s32 arg1, u16 *arg2, u16 *arg3, u16 *arg4) {
    *arg2 = data_020921a8[arg1].v;
    *arg3 = data_020921aa[arg1].v;
    *arg4 = data_020921ac[arg1].v;
}
