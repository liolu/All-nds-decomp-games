/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

extern u8 data_020d3800[];
extern u8 data_020c2088[];
extern u8 data_020d3838[];
extern u8 data_020d3840[];

void func_02087ebc(u8 *s);
void *func_02081fec(s32 n);
void *func_0208d744(u8 *s);
s32 func_0206fadc(void *a, void *b);

u8 *func_0206c004(u8 *s) {
    s32 i;
    u8 *r5;

    func_02087ebc(s);
    *(u8 **) s             = data_020d3800;
    *(s32 *) (s + 0x1c4)   = 0;
    *(void **) (s + 0x1cc) = func_02081fec(0x2c);
    *(s32 *) (s + 0x1d4)   = 0x7f;
    *(u8 *) (s + 0x1d8)    = 0;
    *(s32 *) (s + 0x1dc)   = 0;
    *(u8 *) (s + 0x1e0)    = 0;
    *(u16 *) (s + 0x20c)   = 0;
    *(u16 *) (s + 0x20e)   = 0;
    *(u8 *) (s + 0x210)    = 1;
    *(s32 *) (s + 0x214)   = 0;
    *(u32 *) (s + 0x218)   = 0x38000002;
    *(s32 *) (s + 0x21c)   = 0;
    r5                     = data_020c2088;
    for (i = 0; i < 0xb; i++) {
        void *a                                 = func_0208d744(s);
        s32 v                                   = func_0206fadc(a, *(void **) (r5 + 4));
        *(s32 *) (*(u8 **) (s + 0x1cc) + i * 4) = v;
        r5 += 0x24;
    }
    *(s32 *) (s + 0x204) = func_0206fadc(func_0208d744(s), data_020d3838);
    *(s32 *) (s + 0x208) = func_0206fadc(func_0208d744(s), data_020d3840);
    return s;
}
