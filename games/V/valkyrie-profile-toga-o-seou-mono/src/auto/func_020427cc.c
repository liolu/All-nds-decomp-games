/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct {
    int unk_00[0x35];
    int unk_D4;
    u8 unk_D8;
    u8 unk_D9;
    int unk_DC[4];
} Work;

void func_02043698(void);
void func_02043f20(void);
extern const char data_02094c84[];
extern const char *data_0209b2d0;
extern int data_020b74d0;
extern Work data_020b74d4;

/* CRI: init, the first user clears the work area and sets the defaults. */
void func_020427cc(void) {
    data_0209b2d0 = data_02094c84;
    if (data_020b74d0 == 0) {
        func_02043698();
        __builtin__clear(&data_020b74d4, sizeof(Work));
        func_02043f20();
        data_020b74d4.unk_D4 = 2;
        data_020b74d4.unk_D8 = 4;
        data_020b74d4.unk_D9 = 5;
    }
    data_020b74d0++;
}
