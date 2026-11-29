/* compiler: 1.2/sp3 */
#include "m2c.h"

typedef struct {
    u8 pad[0x14];
    u8 f14;
    u8 pad1[3];
    u8 b18;
    u8 pad2;
    u8 b1a;
    u8 b1b;
    u8 state;
    u8 out;
    u8 b1e;
} G;

extern G *data_ov123_020dfb88;
s32 func_ov123_020bdbc0(void);
s32 func_ov123_020bdb74(s32);
void func_ov123_020bf32c(s32);
void func_ov123_020bf30c(s32);
void func_ov123_020c622c(void *);
void func_ov123_020bdcc0(s32);
void func_ov123_020bdc4c(void);
void func_ov123_020bdd68(void);

void func_ov123_020bde38(void) {
    data_ov123_020dfb88->out = 0;
    switch (data_ov123_020dfb88->state) {
        case 0:
            if (data_ov123_020dfb88->b1e != 0) {
                return;
            }
            switch (func_ov123_020bdbc0()) {
                case 1:
                    if (data_ov123_020dfb88->b1b == 0) {
                        return;
                    }
                    func_ov123_020bf32c(0x16);
                    func_ov123_020bf30c(0);
                    data_ov123_020dfb88->out = 1;
                    func_ov123_020c622c(&data_ov123_020dfb88->f14);
                    data_ov123_020dfb88->b18   = data_ov123_020dfb88->b1a;
                    data_ov123_020dfb88->state = 1;
                    return;
                case 2:
                    func_ov123_020bdcc0(2);
                    return;
                case 3:
                    func_ov123_020bdcc0(3);
                    return;
                case 4:
                    func_ov123_020bdc4c();
                    return;
            }
            break;
        case 1:
            func_ov123_020bdd68();
            return;
        case 2:
            if (func_ov123_020bdb74(2) != 2) {
                data_ov123_020dfb88->out   = 5;
                data_ov123_020dfb88->state = 0;
                return;
            }
            if (func_ov123_020bdbc0() != 2) {
                return;
            }
            func_ov123_020bdcc0(2);
            return;
        case 3:
            if (func_ov123_020bdb74(3) != 3) {
                data_ov123_020dfb88->out   = 7;
                data_ov123_020dfb88->state = 0;
                return;
            }
            if (func_ov123_020bdbc0() != 3) {
                return;
            }
            func_ov123_020bdcc0(3);
            break;
    }
}
