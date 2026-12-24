/* compiler: 2.0/sp2p2 */
#include "m2c.h"

void *func_02002b24(void);
void *func_02002b78(void);
void *func_02002bcc(void);
void *func_02002c5c(void);
void *func_02002bac(void);
void *func_02002c1c(void);
void *func_02002cb4(void);

void *func_ov008_020c5924(int unused, u32 layer) {
    void *result = NULL;

    switch (layer) {
        case 0:
            result = func_02002b24();
            break;
        case 1:
            result = func_02002b78();
            break;
        case 2:
            result = func_02002bcc();
            break;
        case 3:
            result = func_02002c5c();
            break;
        case 4:
            result = func_02002b24();
            break;
        case 5:
            result = func_02002bac();
            break;
        case 6:
            result = func_02002c1c();
            break;
        case 7:
            result = func_02002cb4();
            break;
    }
    return result;
}
