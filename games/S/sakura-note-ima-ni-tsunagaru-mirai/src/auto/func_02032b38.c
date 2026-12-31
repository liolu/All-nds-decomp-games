/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x154];
} State;

typedef struct {
    u8 unk_00[0x14];
    s32 depth;
} Ctrl;

void func_0200f468(const void *, void *, u32);
void func_02031a64(State *);
extern Ctrl data_021b1ae4;
extern State data_021b1d6c;
extern State data_021b2040[];

void func_02032b38(void) {
    data_021b1ae4.depth--;
    func_0200f468(&data_021b2040[data_021b1ae4.depth], &data_021b1d6c, sizeof(State));
    func_02031a64(&data_021b2040[data_021b1ae4.depth]);
}
