/* compiler: 1.2/sp3 */
#include "m2c.h"

typedef struct {
    u32 p;
    u32 f4;
    u8 pad[0x28];
    u32 f30;
    u64 f34;
} S;
char *func_020274c0(char *, const char *);
void func_ov123_02077db0(u32, char *, char *, s32, s32, s32, s32);
u32 func_ov123_020979c8(void);
extern S *data_ov123_020dcdac;
u64 func_0200fdf8(void);

void func_ov123_020977f8(char *a, char *b, s32 c, s32 d) {
    S *s;
    func_020274c0((char *) data_ov123_020dcdac + 0x48, a);
    func_020274c0((char *) data_ov123_020dcdac + 0x148, b);
    s      = data_ov123_020dcdac;
    s->f34 = func_0200fdf8();
    s->f30 = 1;
    func_ov123_02077db0(data_ov123_020dcdac->p, (char *) data_ov123_020dcdac + 0x48, (char *) data_ov123_020dcdac + 0x148, 1,
                        0, c, 0);
    if (func_ov123_020979c8() == 0) {
        data_ov123_020dcdac->f4 = d;
    }
}
