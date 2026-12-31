/* compiler: 2.0/sp1p5 */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
    s32 c;
    s32 d;
} Ent16;

s32 func_0200b21c();
M2C_UNK func_0200f468();
extern s32 data_021b1b24[];
extern u8 data_021b1cac[];

void func_02032fc8(s32 arg0) {
    u8 *base = data_021b1cac + arg0 * 0x60;
    Ent16 *ip = (Ent16 *) (base + data_021b1b24[arg0] * 0x10);

    if (arg0 == 0) {
        if (ip->c == 0 && ip->d == 0) {
        } else {
            func_0200b21c(0x04000050, ip->a, ip->b, ip->c, ip->d);
        }
    } else {
        func_0200b21c(0x04001050, ip->a, ip->b, ip->c, ip->d);
    }
    func_0200f468(base + data_021b1b24[arg0] * 0x10, base, 0x10);
    data_021b1b24[arg0] -= 1;
}
