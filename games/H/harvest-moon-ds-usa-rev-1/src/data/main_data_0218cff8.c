/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_0218d1b8[];
extern u8 data_0218d1c0[];
extern u8 data_0218d1c8[];
extern u8 data_0218d1d0[];
extern u8 data_0218d1d8[];
extern u8 data_0218d1e0[];
extern u8 data_0218d1e8[];
extern u8 data_0218d1f0[];
extern u8 data_0218d1f8[];
extern u8 data_0218d200[];
extern u8 data_0218d208[];
extern u8 data_0218d210[];
extern u8 data_0218d218[];
extern u8 data_0218d220[];
extern u8 data_0218d228[];
extern u8 data_0218d230[];
extern u8 data_0218d238[];
extern u8 data_0218d240[];
extern u8 data_0218d248[];
extern u8 data_0218d250[];
extern u8 data_0218d258[];
extern u8 data_0218d260[];
extern u8 data_0218d268[];
extern u8 data_0218d270[];
extern u8 data_0218d278[];
extern u8 data_0218d280[];
extern u8 data_0218d288[];
extern u8 data_0218d290[];
extern u8 data_0218d298[];
extern u8 data_0218d2a0[];
extern u8 data_0218d2a8[];
extern u8 data_0218d2b0[];
extern u8 data_0218d2b8[];
extern u8 data_0218d2c4[];
extern u8 data_0218d2d0[];
extern u8 data_0218d2dc[];
extern u8 data_0218d2e8[];
extern u8 data_0218d2f4[];
extern u8 data_0218d300[];
extern u8 data_0218d30c[];
extern u8 data_0218d318[];
extern u8 data_0218d324[];
extern u8 data_0218d330[];
extern u8 data_0218d33c[];
extern u8 data_0218d348[];
extern u8 func_02001fa8[];
extern u8 func_02001fe8[];
extern u8 func_02002170[];
extern u8 func_02002224[];
extern u8 func_02003eb8[];
extern u8 func_02003ec0[];
extern u8 func_02003ec8[];
extern u8 func_02003ed8[];
extern u8 func_02003ee8[];
extern u8 func_02003f0c[];
extern u8 func_02003f54[];
extern u8 func_02003f60[];
extern u8 func_02003f98[];
extern u8 func_02003fa0[];
extern u8 func_0200453c[];
extern u8 func_02004b6c[];
extern u8 func_02004bc0[];
extern u8 func_0200525c[];
extern u8 func_020052bc[];
extern u8 func_020052d8[];
extern u8 func_020052dc[];
extern u8 func_020052f0[];
extern u8 func_020052f4[];
extern u8 func_0200537c[];
extern u8 func_0200538c[];
extern u8 func_020062f0[];
extern u8 func_02006a5c[];
extern u8 func_02008a38[];
extern u8 func_02008a74[];
extern u8 func_02008abc[];
extern u8 func_02008ac4[];
extern u8 func_02008acc[];
extern u8 func_02008adc[];
extern u8 func_02008aec[];
extern u8 func_02008af4[];
extern u8 func_02008b3c[];
extern u8 func_02008b48[];
extern u8 func_02017d14[];
extern u8 func_02050308[];
extern u8 func_020503b0[];
extern u8 func_02050460[];
extern u8 func_02050644[];
extern u8 func_02050674[];
extern u8 func_02050690[];

u32 data_0218cff8[7]  = {0x736F4ED4, 0x6D657620, 0x0021736F, 0xFFFF0000, 0x00000004, 0x00000000, 0x00000002};
u32 data_0218d014[47] = {(u32) &data_0218d1b8,
                         (u32) &data_0218d1c0,
                         (u32) &data_0218d1f0,
                         (u32) &data_0218d2dc,
                         (u32) &data_0218d1d8,
                         (u32) &data_0218d290,
                         (u32) &data_0218d2e8,
                         (u32) &data_0218d2a0,
                         (u32) &data_0218d2f4,
                         (u32) &data_0218d2b0,
                         (u32) &data_0218d258,
                         (u32) &data_0218d240,
                         (u32) &data_0218d260,
                         (u32) &data_0218d1f8,
                         (u32) &data_0218d300,
                         (u32) &data_0218d278,
                         (u32) &data_0218d208,
                         (u32) &data_0218d210,
                         (u32) &data_0218d2b8,
                         (u32) &data_0218d1c8,
                         (u32) &data_0218d218,
                         (u32) &data_0218d228,
                         (u32) &data_0218d1e8,
                         (u32) &data_0218d348,
                         (u32) &data_0218d288,
                         (u32) &data_0218d248,
                         (u32) &data_0218d298,
                         (u32) &data_0218d2a8,
                         (u32) &data_0218d250,
                         (u32) &data_0218d268,
                         (u32) &data_0218d200,
                         (u32) &data_0218d230,
                         (u32) &data_0218d30c,
                         (u32) &data_0218d33c,
                         (u32) &data_0218d280,
                         (u32) &data_0218d238,
                         (u32) &data_0218d324,
                         (u32) &data_0218d1e0,
                         (u32) &data_0218d270,
                         (u32) &data_0218d2c4,
                         (u32) &data_0218d1d0,
                         (u32) &data_0218d2d0,
                         (u32) &data_0218d330,
                         (u32) &data_0218d220,
                         (u32) &data_0218d318,
                         0x00000000,
                         0x00000000};
u32 data_0218d0d0[58] = {
    (u32) &func_02050308, (u32) &func_020503b0, (u32) &func_02050460, (u32) &func_02050644, (u32) &func_02002170,
    (u32) &func_02050674, (u32) &func_02050690, (u32) &func_02002224, (u32) &func_02003fa0, (u32) &func_02003f98,
    (u32) &func_02017d14, 0x00000000,           0x00000000,           (u32) &func_020062f0, (u32) &func_02006a5c,
    0x00000000,           0x00000000,           (u32) &func_0200453c, (u32) &func_020052f4, 0x00000000,
    0x00000000,           (u32) &func_020052f0, (u32) &func_020052bc, (u32) &func_02004b6c, (u32) &func_0200525c,
    (u32) &func_02004bc0, 0x00000000,           0x00000000,           (u32) &func_0200538c, (u32) &func_0200537c,
    0x00000000,           0x00000000,           (u32) &func_020052d8, (u32) &func_020052dc, 0x00000000,
    0x00000000,           (u32) &func_02001fa8, (u32) &func_02003f0c, (u32) &func_02003eb8, (u32) &func_02003ec0,
    (u32) &func_02003ec8, (u32) &func_02003ed8, (u32) &func_02003f60, (u32) &func_02003ee8, (u32) &func_02003f54,
    (u32) &func_02001fe8, 0x00000000,           0x00000000,           (u32) &func_02008a74, (u32) &func_02008af4,
    (u32) &func_02008abc, (u32) &func_02008ac4, (u32) &func_02008acc, (u32) &func_02008adc, (u32) &func_02008aec,
    (u32) &func_02008b48, (u32) &func_02008b3c, (u32) &func_02008a38};
