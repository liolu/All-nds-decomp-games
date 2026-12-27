/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 func_020068d0[];
extern u8 func_020068e4[];
extern u8 func_02006960[];
extern u8 func_02006974[];
extern u8 func_02006a70[];
extern u8 func_02006aa0[];
extern u8 func_02006d18[];
extern u8 func_02006dac[];
extern u8 func_02006db0[];
extern u8 func_02006db4[];
extern u8 func_02006dc8[];
extern u8 func_02006ddc[];
extern u8 func_02006e20[];
extern u8 func_0200d9ac[];
extern u8 func_0200e5a4[];
extern u8 func_0200e70c[];
extern u8 func_020109e8[];
extern u8 func_02010a30[];
extern u8 func_02016a70[];
extern u8 func_02016a84[];
extern u8 func_02016d48[];
extern u8 func_02016d54[];
extern u8 func_02016d5c[];
extern u8 func_02016d6c[];
extern u8 func_02016d7c[];
extern u8 func_02016d84[];
extern u8 func_02017140[];
extern u8 func_02017188[];
extern u8 func_0201ea9c[];
extern u8 func_0201eabc[];
extern u8 func_0201f5b4[];
extern u8 func_0201f63c[];
extern u8 func_0201f644[];
extern u8 func_0201f650[];
extern u8 func_0201f658[];
extern u8 func_0201f660[];
extern u8 func_0201f668[];
extern u8 func_0201f670[];
extern u8 func_0201fae4[];
extern u8 func_0201fafc[];
extern u8 func_0201fb14[];
extern u8 func_0201fb2c[];
extern u8 func_0201fb40[];
extern u8 func_0201fb7c[];
extern u8 func_0201fb80[];
extern u8 func_0201fbb4[];
extern u8 func_0201fbc4[];
extern u8 func_02023118[];
extern u8 func_02023138[];
extern u8 func_0202368c[];
extern u8 func_02023868[];
extern u8 func_02023870[];
extern u8 func_0202387c[];
extern u8 func_02023884[];
extern u8 func_0202388c[];
extern u8 func_02023894[];
extern u8 func_0202389c[];
extern u8 func_02023adc[];
extern u8 func_02023af4[];
extern u8 func_02023b0c[];
extern u8 func_02023b24[];
extern u8 func_02023b38[];
extern u8 func_02024510[];
extern u8 func_02024514[];
extern u8 func_020246c8[];
extern u8 func_020246d8[];
extern u8 func_0202ce4c[];
extern u8 func_0202d4fc[];
extern u8 func_0202d510[];
extern u8 func_0202d518[];
extern u8 func_0202d524[];
extern u8 func_0202d530[];
extern u8 func_0202d538[];
extern u8 func_0202d540[];
extern u8 func_0202d548[];
extern u8 func_0202d550[];
extern u8 func_0202eff4[];
extern u8 func_0202fc40[];
extern u8 func_0202fc54[];
extern u8 func_0202fc5c[];
extern u8 func_0202fc68[];
extern u8 func_0202fc74[];
extern u8 func_0202fc7c[];
extern u8 func_0202fc84[];
extern u8 func_0202fc8c[];
extern u8 func_0202fc94[];
extern u8 func_0202fc9c[];

u32 data_02185fe0[17] = {0x00000000,
                         0x00000000,
                         0x00000000,
                         0x00000000,
                         0x00000000,
                         (u32) &func_020109e8,
                         (u32) &func_02017140,
                         (u32) &func_02016d84,
                         (u32) &func_02016d7c,
                         (u32) &func_02016d6c,
                         (u32) &func_02016d5c,
                         (u32) &func_02016d54,
                         (u32) &func_02017188,
                         (u32) &func_02016d48,
                         (u32) &func_02010a30,
                         0x00000000,
                         0x00000000};
u32 data_02186024[78] = {(u32) &func_0202eff4, (u32) &func_0202fc40, (u32) &func_0202fc94,
                         (u32) &func_0202fc8c, (u32) &func_0202fc84, (u32) &func_0202fc7c,
                         (u32) &func_0202fc74, (u32) &func_0202fc68, (u32) &func_0202fc5c,
                         (u32) &func_0202fc54, 0x00000000,           0x00000000,
                         (u32) &func_0202ce4c, (u32) &func_0202d4fc, (u32) &func_0202d550,
                         (u32) &func_0202d548, (u32) &func_0202d540, (u32) &func_0202d538,
                         (u32) &func_0202d530, (u32) &func_0202d524, (u32) &func_0202d518,
                         (u32) &func_0202d510, 0x00000000,           0x00000000,
                         (u32) &func_02016a84, (u32) &func_02016a70, 0x00000000,
                         0x00000000,           0x00000000,           0x00000000,
                         0x00000000,           0x00000000,           0x00000000,
                         0x00000000,           0x00000000,           0x00000000,
                         (u32) &func_0201ea9c, (u32) &func_0201f5b4, (u32) &func_0201fb40,
                         (u32) &func_0201fb2c, (u32) &func_0201fb14, (u32) &func_0201fafc,
                         (u32) &func_0201fae4, 0x00000000,           0x00000000,
                         (u32) &func_0201fbb4, (u32) &func_0201fbc4, (u32) &func_0201f670,
                         (u32) &func_0201f668, (u32) &func_0201f660, (u32) &func_0201f658,
                         (u32) &func_0201f650, (u32) &func_0201eabc, (u32) &func_0201f644,
                         (u32) &func_0201f63c, 0x00000000,           0x00000000,
                         (u32) &func_02023118, (u32) &func_0202368c, (u32) &func_02023b38,
                         (u32) &func_02023b24, (u32) &func_02023b0c, (u32) &func_02023af4,
                         (u32) &func_02023adc, 0x00000000,           0x00000000,
                         (u32) &func_020246c8, (u32) &func_020246d8, (u32) &func_0202389c,
                         (u32) &func_02023894, (u32) &func_0202388c, (u32) &func_02023884,
                         (u32) &func_0202387c, (u32) &func_02023138, (u32) &func_02023870,
                         (u32) &func_02023868, 0x00000000,           0x00000000};
u32 data_0218615c[81] = {(u32) &func_0200d9ac, (u32) &func_0202fc9c, 0x00000000,
                         0x00000000,           (u32) &func_020068e4, (u32) &func_020068d0,
                         0x00000000,           0x00000000,           0x00000000,
                         0x00000000,           0x00000000,           0x00000000,
                         0x00000000,           (u32) &func_02006974, (u32) &func_02006db4,
                         0x00000000,           0x00000000,           0x00000000,
                         0x00000000,           (u32) &func_0200e5a4, (u32) &func_0200e70c,
                         (u32) &func_02006aa0, 0x00000000,           0x00000000,
                         (u32) &func_02006960, (u32) &func_02006a70, (u32) &func_02006aa0,
                         0x00000000,           0x00000000,           (u32) &func_0201fb7c,
                         (u32) &func_0201fb80, (u32) &func_0201f670, (u32) &func_0201f668,
                         (u32) &func_0201f660, (u32) &func_0201f658, (u32) &func_0201f650,
                         (u32) &func_0201eabc, (u32) &func_0201f644, (u32) &func_0201f63c,
                         0x00000000,           0x00000000,           (u32) &func_02024510,
                         (u32) &func_02024514, (u32) &func_0202389c, (u32) &func_02023894,
                         (u32) &func_0202388c, (u32) &func_02023884, (u32) &func_0202387c,
                         (u32) &func_02023138, (u32) &func_02023870, (u32) &func_02023868,
                         0x00000000,           0x00000000,           (u32) &func_02006db0,
                         (u32) &func_02006ddc, 0x00000000,           0x00000000,
                         0x00000000,           0x00000000,           0x00000000,
                         0x00000000,           0x00000000,           0x00000000,
                         0x00000000,           0x00000000,           (u32) &func_02006dac,
                         (u32) &func_02006dc8, 0x00000000,           0x00000000,
                         0x00000001,           0x00000000,           0x00000000,
                         0x00000000,           0x00000000,           (u32) &func_02006d18,
                         (u32) &func_02006e20, (u32) &func_02006aa0, 0xFFFF0000,
                         0x00000002,           0x00000000,           0x00000004};
