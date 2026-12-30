#include "m2c.h"
typedef struct {
    u8 pad[0x20];
    s32 a;
    s32 b;
    u8 rest[0xec - 0x28];
} B;
extern s32 *data_ov123_020e45d8;
s32 WifiSetup_CopyResult(B *);
void OS_Terminate(void);
s32 WifiSetupClient_GetResult(s32 arg) {
    B buf;
    switch (*data_ov123_020e45d8) {
        case 0:
        case 1:
        case 3:
        case 5:
            return 0;
        case 2:
            return 1;
        case 4:
            return 2;
        case 6:
            if (WifiSetup_CopyResult(&buf) != 1) {
                OS_Terminate();
            }
            if (buf.a >= 0 && buf.a <= 3 && buf.b == 1) {
                return 3;
            }
            return 5;
        case 7:
            return 4;
    }
    return arg;
}
