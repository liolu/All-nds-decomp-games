/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_020fa4e8[];
extern u8 data_020fa4ec[];
extern u8 data_020fa4f0[];
extern u8 data_020fa4f4[];
extern u8 data_020fa4f8[];
extern u8 data_020fa4fc[];
extern u8 data_020fa500[];
extern u8 data_020fa504[];
extern u8 data_020fa508[];
extern u8 data_020fa50c[];
extern u8 data_020fa510[];
extern u8 data_020fa514[];
extern u8 data_020fa518[];
extern u8 data_020fa51c[];
extern u8 data_020fa520[];
extern u8 data_020fa524[];
extern u8 data_020fa528[];
extern u8 data_020fa52c[];
extern u8 data_020fa530[];
extern u8 data_020fa534[];
extern u8 data_020fa538[];
extern u8 data_020fa53c[];
extern u8 data_020fa540[];
extern u8 data_020fa544[];
extern u8 data_020fa548[];
extern u8 data_020fa54c[];
extern u8 data_020fa550[];
extern u8 data_020fa554[];
extern u8 data_020fa558[];
extern u8 data_020fa55c[];
extern u8 data_020fa560[];
extern u8 data_020fa564[];
extern u8 data_020fa568[];
extern u8 data_020fa56c[];
extern u8 data_020fa570[];
extern u8 data_020fa574[];
extern u8 data_020fa578[];
extern u8 data_020fa57c[];
extern u8 data_020fa580[];
extern u8 data_020fa584[];
extern u8 data_020fa588[];
extern u8 data_020fa58c[];
extern u8 data_020fa590[];
extern u8 data_020fa594[];
extern u8 data_020fa598[];
extern u8 data_020fa59c[];
extern u8 data_020fa5a0[];
extern u8 data_020fa5a4[];
extern u8 data_020fa5a8[];
extern u8 data_020fa5ac[];
extern u8 data_020fa5b0[];
extern u8 data_020fa5b4[];
extern u8 data_020fa5b8[];
extern u8 data_020fa5bc[];
extern u8 data_020fa5c0[];
extern u8 data_020fa5c4[];
extern u8 data_020fa5c8[];
extern u8 data_020fa5cc[];
extern u8 data_020fa5d0[];
extern u8 data_020fa5d4[];
extern u8 data_020fa5d8[];
extern u8 data_020fa5dc[];
extern u8 data_020fa5e0[];
extern u8 data_020fa5e4[];
extern u8 data_020fa5e8[];
extern u8 data_020fa5ec[];
extern u8 data_020fa5f0[];
extern u8 data_020fa5f4[];
extern u8 data_020fa5f8[];
extern u8 data_020fa5fc[];
extern u8 data_020fa600[];
extern u8 data_020fa604[];
extern u8 data_020fa608[];
extern u8 data_020fa60c[];
extern u8 data_020fa610[];
extern u8 data_020fa614[];
extern u8 data_020fa618[];
extern u8 data_020fa61c[];
extern u8 data_020fa620[];
extern u8 data_020fa624[];
extern u8 data_020fa628[];
extern u8 data_020fa62c[];
extern u8 data_020fa630[];
extern u8 data_020fa634[];
extern u8 data_020fa638[];
extern u8 data_020fa63c[];
extern u8 data_020fa640[];
extern u8 data_020fa644[];
extern u8 data_020fa648[];
extern u8 data_020fa64c[];
extern u8 data_020fa650[];
extern u8 data_020fa654[];
extern u8 data_020fa658[];
extern u8 data_020fa65c[];
extern u8 data_020fa660[];
extern u8 data_020fa664[];
extern u8 data_020fa668[];
extern u8 data_020fa66c[];
extern u8 data_020fa670[];
extern u8 data_020fa674[];
extern u8 func_0205e210[];
extern u8 func_020c1dec[];
extern u8 func_020c2a84[];
extern u8 func_020c2abc[];
extern u8 func_020c396c[];
extern u8 func_020c4290[];
extern u8 func_020c430c[];
extern u8 func_020c44c0[];
extern u8 func_020c4504[];
extern u8 func_020c56b4[];
extern u8 func_020c56d8[];
extern u8 func_020c5c1c[];
extern u8 func_020c5d1c[];
extern u8 func_020c5e44[];
extern u8 func_020c615c[];
extern u8 func_020c61bc[];
extern u8 func_020c61e0[];
extern u8 func_020c6214[];
extern u8 func_020c77ac[];
extern u8 func_020c7800[];
extern u8 func_020c818c[];
extern u8 func_020c8810[];
extern u8 func_020c8cb0[];
extern u8 func_020c8d70[];
extern u8 func_020c9170[];
extern u8 func_020c94f0[];
extern u8 func_020c95a4[];
extern u8 func_020c96e8[];
extern u8 func_020c9770[];
extern u8 func_020ca704[];
extern u8 func_020ca728[];
extern u8 func_020cacf4[];
extern u8 func_020cb7a0[];
extern u8 func_020cbff4[];
extern u8 func_020cc028[];
extern u8 func_020cc02c[];

u32 data_020fa678[4]   = {0x00130011, 0x00170016, 0x00190018, 0x001B001A};
u32 data_020fa688[7]   = {0x000C000B, 0x001B0015, 0x0035001C, 0x00A2009F, 0x002D0031, 0x00700030, 0x00AB0071};
u32 data_020fa6a4[13]  = {0x000A0024, 0x000B0070, 0x000B00A0, 0x00370020, 0x00370060, 0x003700A0, 0x00790020,
                          0x00790060, 0x007900A0, 0x00C80060, 0x00F70030, 0x00F700A0, 0x00000000};
u32 data_020fa6d8[14]  = {0x00A60014, 0x00B20014, 0x00BE0014, 0x00CA0014, 0x00D60014, 0x00E20014, 0x00EE0014,
                          0x00A6006C, 0x00B2006C, 0x00BE006C, 0x00CA006C, 0x00D6006C, 0x00E2006C, 0x00EE006C};
u32 data_020fa710[26]  = {0x01010101, 0x01010101, 0x01010101, 0x01010101, 0x01010101, 0x01010101, 0x01010101,
                          0x01010101, 0x01010101, 0x01010101, 0x01010101, 0x01010101, 0x01010101, 0x01010101,
                          0x01010101, 0x01010101, 0x01010101, 0x01010101, 0x01010101, 0x01010101, 0x01010101,
                          0x01010100, 0x01010101, 0x00010101, 0x00000000, 0x00000001};
u32 data_020fa778[27]  = {0x00000000, 0x000000C2, 0x000000C3, 0x000000E3, 0x000000E4, 0x000000E5, 0x000000E6,
                          0x000000E7, 0x000000E8, 0x000000E9, 0x000000EA, 0x000000F9, 0x000000FA, 0x000000FB,
                          0x000000FC, 0x000000FD, 0x000000FE, 0x000000FF, 0x00000100, 0x00000101, 0x00000102,
                          0x00000103, 0x00000104, 0x00000105, 0x00000106, 0x00000107, 0x00000108};
u32 data_020fa7e4[36]  = {(u32) &func_020c1dec, (u32) &func_020c2a84, (u32) &func_020c2abc, (u32) &func_020c396c,
                          (u32) &func_020c4290, (u32) &func_020c430c, (u32) &func_020c44c0, (u32) &func_020c4504,
                          (u32) &func_020c56b4, (u32) &func_020c56d8, (u32) &func_020c5c1c, (u32) &func_020c5d1c,
                          (u32) &func_020c5e44, (u32) &func_020c615c, (u32) &func_020c61bc, (u32) &func_020c61e0,
                          (u32) &func_020c6214, (u32) &func_020c77ac, (u32) &func_020c7800, (u32) &func_020c818c,
                          (u32) &func_020c8810, (u32) &func_020c8cb0, (u32) &func_020c8d70, (u32) &func_020c9170,
                          (u32) &func_020c94f0, (u32) &func_020c95a4, (u32) &func_020c96e8, (u32) &func_020c9770,
                          (u32) &func_020ca704, (u32) &func_020ca728, (u32) &func_020cacf4, (u32) &func_020cb7a0,
                          (u32) &func_020cbff4, (u32) &func_020cc028, (u32) &func_020cc02c, (u32) &func_0205e210};
u32 data_020fa874[100] = {
    (u32) &data_020fa50c, (u32) &data_020fa500, (u32) &data_020fa510, (u32) &data_020fa4f8, (u32) &data_020fa55c,
    (u32) &data_020fa5dc, (u32) &data_020fa508, (u32) &data_020fa4f4, (u32) &data_020fa4e8, (u32) &data_020fa4f0,
    (u32) &data_020fa61c, (u32) &data_020fa674, (u32) &data_020fa670, (u32) &data_020fa66c, (u32) &data_020fa668,
    (u32) &data_020fa664, (u32) &data_020fa660, (u32) &data_020fa65c, (u32) &data_020fa658, (u32) &data_020fa654,
    (u32) &data_020fa650, (u32) &data_020fa64c, (u32) &data_020fa648, (u32) &data_020fa644, (u32) &data_020fa640,
    (u32) &data_020fa63c, (u32) &data_020fa638, (u32) &data_020fa634, (u32) &data_020fa630, (u32) &data_020fa62c,
    (u32) &data_020fa628, (u32) &data_020fa624, (u32) &data_020fa620, (u32) &data_020fa57c, (u32) &data_020fa618,
    (u32) &data_020fa614, (u32) &data_020fa610, (u32) &data_020fa60c, (u32) &data_020fa608, (u32) &data_020fa604,
    (u32) &data_020fa600, (u32) &data_020fa5fc, (u32) &data_020fa5f8, (u32) &data_020fa5f4, (u32) &data_020fa5f0,
    (u32) &data_020fa5ec, (u32) &data_020fa5e8, (u32) &data_020fa5e4, (u32) &data_020fa5e0, (u32) &data_020fa4ec,
    (u32) &data_020fa5d8, (u32) &data_020fa5d4, (u32) &data_020fa5d0, (u32) &data_020fa5cc, (u32) &data_020fa5c8,
    (u32) &data_020fa5c4, (u32) &data_020fa5c0, (u32) &data_020fa5bc, (u32) &data_020fa5b8, (u32) &data_020fa5b4,
    (u32) &data_020fa5b0, (u32) &data_020fa5ac, (u32) &data_020fa5a8, (u32) &data_020fa5a4, (u32) &data_020fa5a0,
    (u32) &data_020fa59c, (u32) &data_020fa598, (u32) &data_020fa594, (u32) &data_020fa590, (u32) &data_020fa58c,
    (u32) &data_020fa588, (u32) &data_020fa584, (u32) &data_020fa580, (u32) &data_020fa52c, (u32) &data_020fa578,
    (u32) &data_020fa574, (u32) &data_020fa570, (u32) &data_020fa56c, (u32) &data_020fa568, (u32) &data_020fa564,
    (u32) &data_020fa560, (u32) &data_020fa4fc, (u32) &data_020fa558, (u32) &data_020fa554, (u32) &data_020fa550,
    (u32) &data_020fa54c, (u32) &data_020fa548, (u32) &data_020fa544, (u32) &data_020fa540, (u32) &data_020fa53c,
    (u32) &data_020fa538, (u32) &data_020fa534, (u32) &data_020fa530, (u32) &data_020fa504, (u32) &data_020fa528,
    (u32) &data_020fa524, (u32) &data_020fa520, (u32) &data_020fa51c, (u32) &data_020fa518, (u32) &data_020fa514};
u32 data_020faa04[196] = {
    0x93837D83, 0x71836783, 0x00007183, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x6983FFFF, 0x7D834A83,
    0x4A835F83, 0x00008983, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0xFFFF0000, 0x6D835C83, 0x7D837D83, 0x4C836D83,
    0x00007E83, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x6583FFFF, 0x52839383, 0x00004583, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0xFFFF0000, 0x7D834183, 0x43836883, 0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x4C83FFFF, 0x69835983, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0xFFFF0000, 0x67835483, 0x47834B83, 0x00008A83, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x7183FFFF,
    0x63837E83, 0x75836D83, 0x00004C83, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0xFFFF0000, 0x93834783, 0x46835783,
    0x52838B83, 0x00005883, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x6A830000, 0x82835E83, 0x68836D83, 0x56834583,
    0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00010000, 0x5E837483, 0x6D835383, 0x6A834983, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x84830002, 0x5C834E83, 0x00004E83, 0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00030000, 0x8C836F83, 0x7B835B81, 0x8B835B81, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x50830004, 0x56836283, 0x45838783, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00050000, 0x76834A83,
    0x8B835A83, 0x56825082, 0x00004F82, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x7E830006, 0x89835983, 0x74834383,
    0x00008B83, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00070000, 0x52835783, 0x93835E83, 0x93838C83, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x41830008, 0x67834A83, 0x49834183, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00090000, 0x6E836E83, 0x4A836D83, 0x5B818C83, 0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x4983000A, 0x43838283, 0x59836D83, 0x00008C83, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x000B0000,
    0x93835083, 0x6D834A83, 0x57835083, 0x00008183, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x6983000C, 0x7E836383,
    0x93834A83, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x000D0000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x0000FFFF};
