#include "m2c.h"

typedef struct {
    u16 a[19];
} Buf;

extern u8 data_02037fbc;
extern u8 data_02037fec;
extern u8 data_02038014;
extern u8 data_0203802c;
extern u8 data_0203803c;
extern u8 data_02038044;
extern u8 data_0203804c;
extern u8 data_02038054;
extern u8 data_0203805c;
extern u8 data_02038060;
extern u8 data_02038064;
extern u8 data_02038068;
extern u8 data_0203806c;
extern u8 data_02038070;
extern u8 data_02038074;
extern u8 data_02038078;
extern u8 data_0203807c;
extern u8 data_02038080;
extern u8 data_02038084;
extern u8 data_02038088;
extern u8 data_0203808c;

void func_0202cf64(Buf *, void *, s32);
void func_0202cde0(Buf *, Buf *, Buf *);

void func_0202d000(Buf *dst, s32 n) {
    Buf tmp2;
    Buf tmp;

    switch (n) {
        case -64:
            func_0202cf64(dst, &data_02037fbc, -20);
            return;
        case -53:
            func_0202cf64(dst, &data_02037fec, -16);
            return;
        case -32:
            func_0202cf64(dst, &data_02038014, -10);
            return;
        case -16:
            func_0202cf64(dst, &data_0203802c, -5);
            return;
        case -8:
            func_0202cf64(dst, &data_0203803c, -3);
            return;
        case -7:
            func_0202cf64(dst, &data_02038044, -3);
            return;
        case -6:
            func_0202cf64(dst, &data_0203804c, -2);
            return;
        case -5:
            func_0202cf64(dst, &data_02038054, -2);
            return;
        case -4:
            func_0202cf64(dst, &data_0203805c, -2);
            return;
        case -3:
            func_0202cf64(dst, &data_02038060, -1);
            return;
        case -2:
            func_0202cf64(dst, &data_02038064, -1);
            return;
        case -1:
            func_0202cf64(dst, &data_02038068, -1);
            return;
        case 0:
            func_0202cf64(dst, &data_0203806c, 0);
            return;
        case 1:
            func_0202cf64(dst, &data_02038070, 0);
            return;
        case 2:
            func_0202cf64(dst, &data_02038074, 0);
            return;
        case 3:
            func_0202cf64(dst, &data_02038078, 0);
            return;
        case 4:
            func_0202cf64(dst, &data_0203807c, 1);
            return;
        case 5:
            func_0202cf64(dst, &data_02038080, 1);
            return;
        case 6:
            func_0202cf64(dst, &data_02038084, 1);
            return;
        case 7:
            func_0202cf64(dst, &data_02038088, 2);
            return;
        case 8:
            func_0202cf64(dst, &data_0203808c, 2);
            return;
        default:
            func_0202d000(&tmp2, ((s32) (n + ((u32) (n & 0x80000000) >> 31)) >> 1));
            func_0202cde0(dst, &tmp2, &tmp2);
            if (n & 1) {
                tmp = *dst;
                if (n > 0) {
                    func_0202cf64(&tmp2, &data_02038070, 0);
                } else {
                    func_0202cf64(&tmp2, &data_02038068, -1);
                }
                func_0202cde0(dst, &tmp, &tmp2);
            }
            return;
    }
}
