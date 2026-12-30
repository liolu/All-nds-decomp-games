/* compiler: 1.2/sp3 */
#include "m2c.h"
#include "ov123.h"

extern void __msl_assertion_failed(void *, void *, int, int);
extern u32 current_time(void);
extern void MSL_SetRandSeed(u32);
extern int rand(void);

u8 *gti2GetChallenge(u8 *buffer) {
    int i;
    int odd;

    if (buffer == 0) {
        __msl_assertion_failed(data_ov123_020d6cb0, data_ov123_020d6cb8, 0, 0x2b);
    }
    MSL_SetRandSeed(current_time());
    buffer[0] = 33 + rand() % 93;
    odd       = 0;
    for (i = 1; i < 32; i++) {
        odd       = ((((odd ^ ((i ^ buffer[i - 1]) & 1)) ^ (buffer[0] & 1)) ^ (buffer[0] < 79 ? 1 : 0)) ^
               (buffer[i - 1] < buffer[0] ? 1 : 0));
        buffer[i] = 33 + rand() % 93;
        if ((odd && !(buffer[i] & 1)) || (!odd && (buffer[i] & 1) == 1)) {
            buffer[i]++;
        }
    }
    return buffer;
}
