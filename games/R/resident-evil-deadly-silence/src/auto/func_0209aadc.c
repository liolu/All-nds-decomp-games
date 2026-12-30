/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

s32 func_0209780c(s32);
void func_020b8324(s32);
extern u8 data_02120830[];
extern void *data_02137ed8;
extern u16 data_0213ad84;
extern u8 data_0213ad3c[];
extern u8 data_0213ae4c[];
extern u8 data_0213b890[];
extern u8 data_0213bb18[];
extern u8 data_0213caa0[];

typedef struct {
    u8 _p : 1;
    u8 f : 1;
} BF_u8_1_1;
typedef struct {
    u32 _p : 1;
    u32 f : 1;
} BF_u32_1_1;

typedef struct {
    u8 unk_00;
    u8 state;
    u8 unk_02[0x396 - 2];
    u8 slots[0x24B0 - 0x396];
    u8 slot;
} Work;

s32 func_0209aadc(void) {
    u8 *pt;
    s32 n;
    s32 ret;
    u8 st;
    u8 *rec;
    u8 *fl;

    ret = data_0213ad84;
    if (ret == 0) {
        st = ((Work *) data_02137ed8)->state;
        switch (st) {
            case 0:
                data_0213b890[0x24]             = 0x14;
                ((Work *) data_02137ed8)->state = 0x10;
                break;
            case 16:
                data_0213b890[0x24]--;
                if (data_0213b890[0x24] == 0 || (*(u16 *) data_0213ad3c & 0x30) || *(u16 *) (data_0213ae4c + 8) == 1) {
                    if (func_0209780c(((Work *) data_02137ed8)->slot) == 0) {
                        data_0213b890[0x24]             = 0xA;
                        ((Work *) data_02137ed8)->state = 0x20;
                    } else {
                        data_0213b890[0x24] = 0x14;
                        ((Work *) data_02137ed8)->state++;
                        func_020b8324(0x86);
                    }
                }
                break;
            case 17:
                data_0213b890[0x24]--;
                if (data_0213b890[0x24] == 0 || (*(u16 *) data_0213ad3c & 0x30) || *(u16 *) (data_0213ae4c + 8) == 1) {
                    fl = ((u8 *) data_02137ed8) + 0x396;
                    fl[((Work *) data_02137ed8)->slot] |= 8;
                    ((Work *) data_02137ed8)->state++;
                }
                break;
            case 18:
                if (!(((Work *) data_02137ed8)->slots[((Work *) data_02137ed8)->slot] & 8)) {
                    ((Work *) data_02137ed8)->slot++;
                    if (((Work *) data_02137ed8)->slot < 5) {
                        data_0213b890[0x24]             = 0x14;
                        ((Work *) data_02137ed8)->state = 0x10;
                    } else {
                        data_0213b890[0x24]             = 0x1E;
                        ((Work *) data_02137ed8)->state = 0x20;
                    }
                }
                break;
            case 32:
                data_0213b890[0x24]--;
                if (data_0213b890[0x24] == 0 || (*(u16 *) data_0213ad3c & 0x30) || *(u16 *) (data_0213ae4c + 8) == 1) {
                    n   = *(s32 *) (((u8 *) data_02137ed8) + 0x2494 + data_0213caa0[0x706] * 4);
                    rec = ((u8 *) data_02137ed8) + 0x380;
                    *(s32 *) (((u8 *) data_02137ed8) + 0x380) = n;
                    rec[8]                                    = 0x17;
                    rec[9]                                    = 0x11;
                    rec[10]                                   = 7;
                    rec[11]                                   = 0xC;
                    *(void **) (rec + 0xC)                    = data_02120830;
                    if (((BF_u8_1_1 *) (data_0213bb18 + 0x1C8))->f) {
                        ((u8 *) data_02137ed8)[0x39B] |= 0xC;
                    } else {
                        ((u8 *) data_02137ed8)[0x39B] |= 8;
                    }
                    ((Work *) data_02137ed8)->state++;
                }
                break;
            case 33:
                if (!(((u8 *) data_02137ed8)[0x39B] & 8)) {
                    ((Work *) data_02137ed8)->state = st + 1;
                    data_0213b890[0x24]             = 0x1E;
                }
                break;
            default:
                data_0213b890[0x24]--;
                if (data_0213b890[0x24] == 0 || (*(u16 *) (data_0213ad3c + 2) & 0x30) || data_0213ae4c[2] != 0) {
                    if (((BF_u32_1_1 *) (data_0213bb18 + 0x1FC))->f == 1) {
                        *(s32 *) data_02137ed8 = 3;
                    } else {
                        *(s32 *) data_02137ed8 = 2;
                    }
                }
                break;
        }
        pt = ((u8 *) data_02137ed8) + 0x2000;
        if (pt[0x4AE] == 0) {
            pt[0x4AE] = 1;
        }
        ret = (s32) pt;
    }
    return ret;
}
