/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 data_020ae55c[];
extern u8 data_020ae57c[];
extern u8 data_020ae59c[];
extern u8 data_020ae5bc[];
extern u8 data_020ae5dc[];
extern u8 data_020ae5fc[];
extern u8 data_020ae61c[];
extern u8 data_020ae63c[];
extern u8 data_020ae65c[];
extern u8 data_020ae67c[];
extern u8 data_020ae69c[];
extern u8 data_020ae6bc[];
extern u8 data_020ae6dc[];
extern u8 data_020ae6fc[];
extern u8 data_020ae71c[];
extern u8 data_020ae73c[];
extern u8 data_020ae75c[];
extern u8 data_020ae77c[];
extern u8 data_020ae79c[];
extern u8 data_020ae7bc[];
extern u8 data_020ae7dc[];
extern u8 data_020ae7fc[];
extern u8 data_020ae81c[];
extern u8 data_020ae83c[];
extern u8 data_020ae85c[];
extern u8 data_020ae87c[];
extern u8 data_020ae89c[];
extern u8 data_020ae8c0[];
extern u8 data_020ae8e4[];
extern u8 data_020ae908[];
extern u8 data_020ae92c[];
extern u8 data_020ae950[];
extern u8 data_020ae974[];
extern u8 data_020ae998[];
extern u8 data_020ae9bc[];
extern u8 data_020ae9e0[];
extern u8 data_020aea04[];
extern u8 data_020aea28[];
extern u8 data_020aea4c[];
extern u8 data_020aea70[];
extern u8 data_020aea94[];
extern u8 data_020aeab8[];
extern u8 data_020aeadc[];
extern u8 data_020aeb00[];
extern u8 data_020aeb24[];
extern u8 data_020aeb48[];
extern u8 data_020aeb6c[];
extern u8 data_020aeb90[];
extern u8 data_020aebb4[];
extern u8 data_020aebd8[];
extern u8 data_020aebfc[];
extern u8 data_020aec20[];
extern u8 data_020aec48[];
extern u8 data_020aec70[];
extern u8 data_020aec98[];
extern u8 data_020aecc0[];
extern u8 data_020aece8[];
extern u8 data_020aed10[];
extern u8 data_020aed38[];

const u32 data_020812e8[7] = {
    0x00000003, (u32) &data_020ae69c, (u32) &data_020ae7dc, (u32) &data_020ae75c, 0x00000000, 0x00000000, 0x00000001};
const u32 data_02081304[10] = {0x00000000,           0x00000000, (u32) &data_020ae85c, (u32) &data_020ae83c, 0x00000000,
                               (u32) &data_020ae87c, 0x00000000, 0x00000000,           0x00000000,           0x00000000};
const u32 data_0208132c[28] = {
    0x00000003, (u32) &data_020ae9e0, (u32) &data_020ae92c, (u32) &data_020ae950, 0x00000000, 0x00000000, 0x00000001,
    0x00000003, (u32) &data_020ae974, (u32) &data_020ae998, (u32) &data_020ae9bc, 0x00000000, 0x00000000, 0x00000001,
    0x00000007, (u32) &data_020ae55c, (u32) &data_020ae59c, (u32) &data_020ae5dc, 0x00000000, 0x00000000, 0x00000001,
    0x00000004, (u32) &data_020ae57c, 0x00000000,           (u32) &data_020ae5bc, 0x00000000, 0x00000002, 0x00000003};
const u32 data_0208139c[130] = {
    0x00000000,           0x00000000,           (u32) &data_020aec20, (u32) &data_020aec48, (u32) &data_020aec70,
    (u32) &data_020aec98, 0x00000000,           0x00000000,           0x00000000,           0x00000000,
    0x00000000,           0x00000000,           (u32) &data_020aeb00, (u32) &data_020aea04, 0x00000000,
    (u32) &data_020aea28, 0x00000000,           0x00000000,           0x00000000,           0x00000000,
    0x00000000,           0x00000000,           (u32) &data_020aea4c, (u32) &data_020aea70, 0x00000000,
    (u32) &data_020aea94, 0x00000000,           0x00000000,           0x00000000,           0x00000000,
    0x00000000,           0x00000000,           (u32) &data_020aeab8, (u32) &data_020aeadc, 0x00000000,
    (u32) &data_020aeb24, 0x00000000,           0x00000000,           0x00000000,           0x00000000,
    0x00000000,           0x00000000,           (u32) &data_020aeb48, (u32) &data_020aeb6c, 0x00000000,
    (u32) &data_020aeb90, 0x00000000,           0x00000000,           0x00000000,           0x00000000,
    0x00000000,           0x00000000,           (u32) &data_020aebb4, (u32) &data_020aebd8, 0x00000000,
    (u32) &data_020aebfc, 0x00000000,           0x00000000,           0x00000000,           0x00000000,
    0x00000000,           0x00000000,           (u32) &data_020ae6fc, (u32) &data_020ae79c, (u32) &data_020ae71c,
    (u32) &data_020ae77c, 0x00000000,           0x00000000,           0x00000000,           0x00000000,
    0x00000000,           0x00000000,           (u32) &data_020ae73c, (u32) &data_020ae7bc, (u32) &data_020ae81c,
    (u32) &data_020ae67c, 0x00000000,           0x00000000,           0x00000000,           0x00000000,
    0x00000000,           0x00000000,           (u32) &data_020ae89c, (u32) &data_020ae8c0, (u32) &data_020ae8e4,
    (u32) &data_020ae908, 0x00000000,           0x00000000,           0x00000000,           0x00000000,
    0x00000001,           (u32) &data_020ae7fc, 0x00000000,           (u32) &data_020ae65c, 0x00000000,
    0x00000000,           0x00000000,           0x00000000,           0x00000000,           0x00000000,
    0x00000002,           (u32) &data_020aecc0, 0x00000000,           (u32) &data_020aece8, (u32) &data_020aed10,
    (u32) &data_020aed38, 0x00000000,           0x00000000,           0x00000000,           0x00000000,
    0x00000002,           (u32) &data_020ae5fc, 0x00000000,           (u32) &data_020ae61c, (u32) &data_020ae63c,
    0x00000000,           0x00000000,           0x00000000,           0x00000000,           0x00000000,
    0x00000002,           (u32) &data_020ae6bc, 0x00000000,           (u32) &data_020ae6dc, 0x00000000,
    0x00000000,           0x00000000,           0x00000000,           0x00000000,           0x00000000};
