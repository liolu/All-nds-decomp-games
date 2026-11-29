/* compiler: 1.2/sp2p3 */
/* near start: 5 diffs with profile "1.2/sp2p3" */
/* near start: 15 diffs with profile "1.2/sp2p3" */
#include "m2c.h"

typedef struct Ent {
    s32 key;
    u32 a;
    u16 b;
    u16 c;
} Ent;

extern u8 data_ov123_020d50c4;
extern s32 data_ov123_020da700;
extern u8 data_ov123_020da710;
extern Ent data_ov123_020da774[];
extern u16 data_ov123_020df29e[];
u64 func_0200fdf8(void);
s32 func_02010560(void);
void func_02010574(s32);
s32 func_ov123_0206c0b4(s32);
s32 func_ov123_0206c0c8(s32);

u8 *func_ov123_0206ba98(s32 arg0) {
    u32 i;
    u8 *r;
    s32 saved;
    s32 *p;
    u64 t;
    u16 *q;
    saved = func_02010560();
    r     = 0;
    if (arg0 == 0x7F000001 || arg0 == data_ov123_020da700) {
        r = &data_ov123_020da710;
    } else if (func_ov123_0206c0c8(arg0) != 0 || func_ov123_0206c0b4(arg0) != 0) {
        r = &data_ov123_020d50c4;
    } else {
        p = &data_ov123_020da774[0].key;
        i = 0;
        do {
            if (arg0 == *p) {
                t                        = func_0200fdf8() >> 16;
                data_ov123_020da774[i].c = t;
                r                        = (u8 *) &data_ov123_020da774[i].a;
                break;
            }
            i++;
            p += 3;
        } while (i < 8);
    }
    func_02010574(saved);
    return r;
}
