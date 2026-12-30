/* compiler: 1.2/sp3 */
#include "m2c.h"

typedef struct {
    u8 b[8];
} S8;
s32 SOC_Bind(s32, S8 *);
s32 CheckRcode(s32, s32);

s32 bind(s32 socket, u8 *address, u8 addressLength) {
    S8 buf;

    if (*(u16 *) (address + 2) == 0) {
        return 0;
    }
    buf      = *(S8 *) address;
    buf.b[0] = addressLength;
    return CheckRcode(SOC_Bind(socket, &buf), -1);
}
