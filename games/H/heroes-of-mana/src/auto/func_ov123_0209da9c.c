/* compiler: 1.2/sp3 */
#include "m2c.h"

typedef struct {
    u8 on;
    u8 direct;
    u8 pad[10];
} FlagEnt;

typedef struct {
    s32 *val;
    u8 pad[8];
} ValEnt;

typedef struct {
    u8 pad[0x14];
    u8 f14;
    u8 f15;
    u8 f16;
    u8 pad17[0x20 - 0x17];
    s32 f20;
    u8 pad24[0x200 - 0x24];
    s32 f200;
} St;

extern St *func_ov123_0209d368(void);
extern void func_ov123_0208d3e4(s32, s32);
extern void func_ov123_0208d384(s32, s32 *);
extern FlagEnt data_ov123_020e1910[];
extern ValEnt data_ov123_020e1918[];

void func_ov123_0209da9c(s32 id, s32 out) {
    s32 i;

    switch (id) {
        case 8:
            func_ov123_0208d3e4(out, func_ov123_0209d368()->f14);
            return;
        case 10:
            func_ov123_0208d3e4(out, func_ov123_0209d368()->f16);
            return;
        case 0x32:
            func_ov123_0208d3e4(out, func_ov123_0209d368()->f200);
            return;
        case 0x33:
            func_ov123_0208d3e4(out, func_ov123_0209d368()->f15);
            return;
        case 0x34:
            func_ov123_0208d3e4(out, func_ov123_0209d368()->f20);
            return;
        case 0x35:
            func_ov123_0208d3e4(out, 3);
            return;
        case 0x36:
            func_ov123_0208d3e4(out, 1);
            return;
    }
    i = id - 0x64;
    if (i < 0 || i >= 0x9A) {
        return;
    }
    if (data_ov123_020e1910[i].on == 0) {
        return;
    }
    if (data_ov123_020e1910[i].direct != 0) {
        func_ov123_0208d384(out, data_ov123_020e1918[i].val);
        return;
    }
    func_ov123_0208d3e4(out, *data_ov123_020e1918[i].val);
}
