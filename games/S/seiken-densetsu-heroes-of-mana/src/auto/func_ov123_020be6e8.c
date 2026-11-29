/* compiler: 1.2/sp3 */
#include "m2c.h"

void func_02010f74(u8 *, int, int);
void func_02011008(u8 *, u8 *, int);
int func_020294c8(u8 *);

void func_ov123_020be6e8(u8 *a, u8 *b) {
    u8 buf[4];
    int i;
    int j;
    int k;
    u8 *p;
    func_02010f74(buf, 0, 4);
    i = 0;
    j = 0;
    do {
        func_02011008(a + j, buf, 3);
        k = 0;
        p = buf;
        do {
            if (*p != 0) {
                break;
            }
            k++;
            *p++ = 0x20;
        } while (k < 3);
        b[i] = func_020294c8(buf);
        i++;
        j += 3;
    } while (i < 4);
}
