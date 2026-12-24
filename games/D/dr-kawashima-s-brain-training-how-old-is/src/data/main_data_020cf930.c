/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_020cf04c[];
extern u8 data_020cf050[];
extern u8 data_020cf05c[];
extern u8 data_020cf060[];
extern u8 data_020cf068[];
extern u8 data_020cf070[];
extern u8 data_020cf074[];
extern u8 data_020cf078[];
extern u8 data_020cf07c[];
extern u8 data_020cf084[];
extern u8 data_020cf090[];
extern u8 data_020cf094[];
extern u8 data_020cf0ac[];
extern u8 data_020cf0ec[];
extern u8 data_020cf10c[];
extern u8 data_020cf114[];
extern u8 data_020cf11c[];
extern u8 data_020cf12c[];
extern u8 data_020cf13c[];
extern u8 data_020cf14c[];
extern u8 data_020cf154[];
extern u8 data_020cf15c[];
extern u8 data_020cf164[];
extern u8 data_020cf18c[];
extern u8 data_020cf1ac[];
extern u8 data_020cf1cc[];
extern u8 data_020cf1dc[];
extern u8 data_020cf1fc[];
extern u8 data_020cf214[];
extern u8 data_020cf224[];
extern u8 data_020cf23c[];
extern u8 data_020cf244[];
extern u8 data_020cf24c[];
extern u8 data_020cf28c[];
extern u8 data_020cf294[];
extern u8 data_020cf2a4[];
extern u8 data_020cf2ac[];
extern u8 data_020cf2b4[];
extern u8 data_020cf2bc[];
extern u8 data_020cf2c4[];
extern u8 data_020cf2dc[];
extern u8 data_020cf2e4[];
extern u8 data_020cf2ec[];
extern u8 data_020cf30c[];
extern u8 data_020cf31c[];
extern u8 data_020cf324[];
extern u8 data_020cf344[];
extern u8 data_020cf34c[];
extern u8 data_020cf354[];
extern u8 data_020cf36c[];
extern u8 data_020cf37c[];
extern u8 data_020cf384[];
extern u8 data_020cf394[];
extern u8 data_020cf3ac[];
extern u8 data_020cf3c4[];
extern u8 data_020cf3d4[];
extern u8 data_020cf3fc[];
extern u8 data_020cf404[];
extern u8 data_020cf424[];
extern u8 data_020cf434[];
extern u8 data_020cf43c[];
extern u8 data_020cf444[];
extern u8 data_020cf44c[];
extern u8 data_020cf454[];
extern u8 data_020cf45c[];
extern u8 data_020cf464[];
extern u8 data_020cf46c[];
extern u8 data_020cf474[];
extern u8 data_020cf47c[];
extern u8 data_020cf484[];
extern u8 data_020cf48c[];
extern u8 data_020cf494[];
extern u8 data_020cf49c[];
extern u8 data_020cf4a4[];
extern u8 data_020cf4ac[];
extern u8 data_020cf4b4[];
extern u8 data_020cf4bc[];
extern u8 data_020cf4c4[];
extern u8 data_020cf4cc[];
extern u8 data_020cf4d4[];
extern u8 data_020cf4dc[];
extern u8 data_020cf4e4[];
extern u8 data_020cf4ec[];
extern u8 data_020cf4f4[];
extern u8 data_020cf504[];
extern u8 data_020cf514[];
extern u8 data_020cf54c[];
extern u8 data_020cf55c[];
extern u8 data_020cf564[];
extern u8 data_020cf574[];
extern u8 data_020cf584[];
extern u8 data_020cf594[];
extern u8 data_020cf59c[];
extern u8 data_020cf5a4[];
extern u8 data_020cf5ac[];
extern u8 data_020cf5b4[];
extern u8 data_020cf5bc[];
extern u8 data_020cf5c4[];
extern u8 data_020cf5cc[];
extern u8 data_020cf5d4[];
extern u8 data_020cf5dc[];
extern u8 data_020cf5e4[];

u32 data_020cf930[12] = {(u32) &data_020cf214, (u32) &data_020cf078, (u32) &data_020cf074, (u32) &data_020cf084,
                         (u32) &data_020cf594, (u32) &data_020cf44c, (u32) &data_020cf070, (u32) &data_020cf2a4,
                         (u32) &data_020cf0ec, (u32) &data_020cf224, (u32) &data_020cf2ac, 0x00000000};
u32 data_020cf960[16] = {(u32) &data_020cf114, (u32) &data_020cf050, (u32) &data_020cf090, (u32) &data_020cf2b4,
                         (u32) &data_020cf11c, (u32) &data_020cf164, (u32) &data_020cf10c, (u32) &data_020cf344,
                         (u32) &data_020cf15c, (u32) &data_020cf14c, (u32) &data_020cf068, (u32) &data_020cf3ac,
                         (u32) &data_020cf294, (u32) &data_020cf13c, (u32) &data_020cf05c, 0x00000000};
u32 data_020cf9a0[26] = {(u32) &data_020cf04c, (u32) &data_020cf2c4,
                         (u32) &data_020cf434, (u32) &data_020cf43c,
                         (u32) &data_020cf444, (u32) &data_020cf484,
                         (u32) &data_020cf5a4, (u32) &data_020cf5ac,
                         (u32) &data_020cf5b4, (u32) &data_020cf474,
                         (u32) &data_020cf45c, (u32) &data_020cf4d4,
                         (u32) &data_020cf464, (u32) &data_020cf5bc,
                         (u32) &data_020cf5c4, (u32) &data_020cf5cc,
                         (u32) &data_020cf47c, (u32) &data_020cf48c,
                         (u32) &data_020cf494, (u32) &data_020cf49c,
                         (u32) &data_020cf5d4, (u32) &data_020cf5dc,
                         (u32) &data_020cf5e4, (u32) &data_020cf4b4,
                         (u32) &data_020cf12c, 0x00000000};
u32 data_020cfa08[52] = {(u32) &data_020cf18c, (u32) &data_020cf07c, (u32) &data_020cf1dc, (u32) &data_020cf28c,
                         (u32) &data_020cf4bc, (u32) &data_020cf0ac, (u32) &data_020cf2dc, (u32) &data_020cf2e4,
                         (u32) &data_020cf4c4, (u32) &data_020cf154, (u32) &data_020cf2bc, (u32) &data_020cf094,
                         (u32) &data_020cf060, (u32) &data_020cf4dc, (u32) &data_020cf31c, (u32) &data_020cf4e4,
                         (u32) &data_020cf34c, (u32) &data_020cf354, (u32) &data_020cf4f4, (u32) &data_020cf36c,
                         (u32) &data_020cf37c, (u32) &data_020cf1fc, (u32) &data_020cf504, (u32) &data_020cf384,
                         (u32) &data_020cf514, (u32) &data_020cf394, (u32) &data_020cf244, (u32) &data_020cf24c,
                         (u32) &data_020cf4ec, (u32) &data_020cf3fc, (u32) &data_020cf3c4, (u32) &data_020cf3d4,
                         (u32) &data_020cf23c, (u32) &data_020cf1ac, (u32) &data_020cf324, (u32) &data_020cf54c,
                         (u32) &data_020cf55c, (u32) &data_020cf564, (u32) &data_020cf574, (u32) &data_020cf584,
                         (u32) &data_020cf424, (u32) &data_020cf59c, (u32) &data_020cf454, (u32) &data_020cf46c,
                         (u32) &data_020cf404, (u32) &data_020cf4a4, (u32) &data_020cf4ac, (u32) &data_020cf1cc,
                         (u32) &data_020cf2ec, (u32) &data_020cf4cc, (u32) &data_020cf30c, 0x00000000};
