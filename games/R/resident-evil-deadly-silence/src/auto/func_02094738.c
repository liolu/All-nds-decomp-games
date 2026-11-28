/* compiler: 2.0/sp1p5 -flag no-opt_dead_assignments */
/* near start: 5 diffs with profile "2.0/sp1p5" */
#include "m2c.h"

typedef struct {
    u8 a;
    u8 b;
} Pair;

extern u8 data_0213bdc6[];
extern Pair data_0213becc[];

void func_02094738(u8 *arg0, s32 arg1) {
    u8 v;
    u8 idx;
    Pair *pp;

    v = arg0[0x44];
    if (v == 0xFF) {
        return;
    }
    idx   = data_0213bdc6[arg1];
    pp    = &data_0213becc[idx];
    pp->a = v;
    pp->b = arg0[0x45];
}
