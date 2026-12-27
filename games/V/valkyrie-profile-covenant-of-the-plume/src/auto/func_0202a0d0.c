/* compiler: 2.0/sp2p2 */
#include "m2c.h"
void func_020076f0(u32 tracks, s32 lo, s32 hi);
u16 func_0200817c(s32 db);
typedef struct {
    s32 vol;
    u8 pad;
} Slot;
extern Slot data_020b2038[];
typedef struct {
    u8 p[0x3C];
    s32 volume;
    u8 q[8];
    s32 count;
    u8 chan[16];
} Pl;
void func_0202a0d0(Pl *arg0, s32 arg1, s32 arg2) {
    s32 v;
    if (arg1 > arg0->count - 1) {
        return;
    }
    arg1                    = arg0->chan[arg1];
    data_020b2038[arg1].vol = arg2;
    v                       = func_0200817c(arg0->volume + arg2);
    func_020076f0(1 << (u8) arg1, v & 0xFF, v >> 8);
}
