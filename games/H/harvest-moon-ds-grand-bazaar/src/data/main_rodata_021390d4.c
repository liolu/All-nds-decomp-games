/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_0214c744[];
extern u8 data_0214c748[];
extern u8 data_0214c74c[];
extern u8 data_0214c750[];
extern u8 data_0214c754[];
extern u8 data_0214c758[];
extern u8 data_0214c75c[];
extern u8 data_0214c760[];
extern u8 data_0214c764[];
extern u8 data_0214c768[];
extern u8 data_0214c76c[];
extern u8 data_0214c770[];
extern u8 data_0214c774[];
extern u8 data_0214c778[];
extern u8 data_0214c77c[];
extern u8 data_0214c780[];
extern u8 data_0214c784[];
extern u8 data_0214c788[];
extern u8 data_0214c78c[];
extern u8 data_0214c790[];
extern u8 data_0214c794[];
extern u8 data_0214c798[];
extern u8 data_0214c79c[];
extern u8 data_0214c7a0[];
extern u8 data_0214c7a4[];
extern u8 data_0214c7a8[];
extern u8 data_0214c7ac[];
extern u8 data_0214c7b0[];
extern u8 data_0214c7b4[];
extern u8 data_0214c7b8[];
extern u8 data_0214c7bc[];
extern u8 data_0214c7c0[];
extern u8 data_0214c7c4[];
extern u8 data_0214c7c8[];
extern u8 data_0214c7cc[];
extern u8 data_0214c7d0[];
extern u8 data_0214c7d4[];
extern u8 data_0214c7d8[];
extern u8 data_0214c7dc[];
extern u8 data_0214c7e0[];
extern u8 data_0214c7e4[];
extern u8 data_0214c7e8[];
extern u8 data_0214c7ec[];
extern u8 data_0214c7f0[];
extern u8 data_0214c7f4[];
extern u8 data_0214c7f8[];
extern u8 data_0214c7fc[];
extern u8 data_0214c800[];
extern u8 data_0214c804[];
extern u8 data_0214c808[];
extern u8 data_0214c80c[];
extern u8 data_0214c810[];
extern u8 data_0214c814[];
extern u8 data_0214c818[];
extern u8 data_0214c81c[];
extern u8 data_0214c820[];
extern u8 data_0214c824[];
extern u8 data_0214c828[];
extern u8 data_0214c82c[];
extern u8 data_0214c830[];
extern u8 data_0214c834[];
extern u8 data_0214c838[];
extern u8 data_0214c83c[];
extern u8 data_0214c840[];
extern u8 data_0214c844[];
extern u8 data_0214c848[];
extern u8 data_0214c84c[];
extern u8 data_0214c850[];
extern u8 data_0214c854[];
extern u8 data_0214c858[];
extern u8 data_0214c85c[];
extern u8 data_0214c860[];
extern u8 data_0214c864[];
extern u8 data_0214c868[];
extern u8 data_0214c86c[];
extern u8 data_0214c870[];
extern u8 data_0214c874[];
extern u8 data_0214c878[];
extern u8 data_0214c87c[];
extern u8 data_0214c880[];
extern u8 data_0214c884[];
extern u8 data_0214c888[];
extern u8 data_0214c88c[];
extern u8 data_0214c890[];

const u32 data_021390d4[42] = {0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x08220821,
                               0x08240823, 0x08410825, 0x08430842, 0x08450844, 0x00000000, 0x08270826, 0x08290828,
                               0x0846082A, 0x08480847, 0x084A0849, 0x00000000, 0x082C082B, 0x082E082D, 0x084B082F,
                               0x084D084C, 0x084F084E, 0x00000000, 0x08310830, 0x08330832, 0x08500834, 0x08520851,
                               0x08540853, 0x00000000, 0x08360835, 0x08380837, 0x08550839, 0x08570856, 0x08590858,
                               0x00000000, 0x0000083A, 0x00000000, 0x085A0000, 0x00000000, 0x00000000, 0x00000000};
const u32 data_0213917c[84] = {
    (u32) &data_0214c744, (u32) &data_0214c748, (u32) &data_0214c74c, (u32) &data_0214c750, (u32) &data_0214c754,
    (u32) &data_0214c758, (u32) &data_0214c75c, (u32) &data_0214c760, (u32) &data_0214c764, (u32) &data_0214c768,
    (u32) &data_0214c76c, (u32) &data_0214c770, (u32) &data_0214c774, (u32) &data_0214c778, (u32) &data_0214c77c,
    (u32) &data_0214c780, (u32) &data_0214c784, (u32) &data_0214c788, (u32) &data_0214c78c, (u32) &data_0214c790,
    (u32) &data_0214c794, (u32) &data_0214c798, (u32) &data_0214c79c, (u32) &data_0214c7a0, (u32) &data_0214c7a4,
    (u32) &data_0214c7a8, (u32) &data_0214c7ac, (u32) &data_0214c7b0, (u32) &data_0214c7b4, (u32) &data_0214c7b8,
    (u32) &data_0214c7bc, (u32) &data_0214c7c0, (u32) &data_0214c7c4, (u32) &data_0214c7c8, (u32) &data_0214c7cc,
    (u32) &data_0214c7d0, (u32) &data_0214c7d4, (u32) &data_0214c7d8, (u32) &data_0214c7dc, (u32) &data_0214c7e0,
    (u32) &data_0214c7e4, (u32) &data_0214c7e8, (u32) &data_0214c7ec, (u32) &data_0214c7f0, (u32) &data_0214c7f4,
    (u32) &data_0214c7f8, (u32) &data_0214c7fc, (u32) &data_0214c800, (u32) &data_0214c804, (u32) &data_0214c808,
    (u32) &data_0214c80c, (u32) &data_0214c810, (u32) &data_0214c814, (u32) &data_0214c818, (u32) &data_0214c81c,
    (u32) &data_0214c820, (u32) &data_0214c824, (u32) &data_0214c828, (u32) &data_0214c82c, (u32) &data_0214c830,
    (u32) &data_0214c834, (u32) &data_0214c838, (u32) &data_0214c83c, (u32) &data_0214c840, (u32) &data_0214c844,
    (u32) &data_0214c848, (u32) &data_0214c84c, (u32) &data_0214c850, (u32) &data_0214c854, (u32) &data_0214c858,
    (u32) &data_0214c85c, (u32) &data_0214c860, (u32) &data_0214c864, (u32) &data_0214c868, (u32) &data_0214c86c,
    (u32) &data_0214c870, (u32) &data_0214c874, (u32) &data_0214c878, (u32) &data_0214c87c, (u32) &data_0214c880,
    (u32) &data_0214c884, (u32) &data_0214c888, (u32) &data_0214c88c, (u32) &data_0214c890};
