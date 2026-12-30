/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 __StringWrite[];
extern u8 __exit[];
extern u8 __pformatter[];
extern u8 __sformatter[];
extern u8 abort[];
extern u8 data_0202fcf8[];
extern u8 data_0202fd00[];
extern u8 double2hex[];
extern u8 exit[];
extern u8 float2str[];
extern u8 malloc[];
extern u8 MSL_Free[];
extern u8 __flush_all[];
extern u8 __msl_assertion_failed[];
extern u8 __flush_buffer[];
extern u8 __fwrite[];
extern u8 fflush[];
extern u8 mbtowc[];
extern u8 mbstowcs[];
extern u8 wcstombs[];
extern u8 longlong2str[];
extern u8 __FileWrite[];
extern u8 printf[];
extern u8 vsnprintf[];
extern u8 sprintf[];
extern u8 vsscanf[];
extern u8 raise[];
extern u8 long2str[];
extern u8 memset[];
extern u8 nan[];
extern u8 snprintf[];
extern u8 sscanf[];
extern u8 wctomb[];

#pragma define_section TABLE ".exceptix"    \
                             ".exceptix" RW
__declspec(TABLE) u32 data_0202fe30[93] = {(u32) &abort,
                                           0x00000025,
                                           0x00100000,
                                           (u32) &exit,
                                           0x0000004D,
                                           0x00100100,
                                           (u32) &__exit,
                                           0x00000129,
                                           0x00200300,
                                           (u32) &nan,
                                           0x00000019,
                                           0x00000000,
                                           (u32) &malloc,
                                           0x00000019,
                                           0x00100000,
                                           (u32) &MSL_Free,
                                           0x00000015,
                                           0x00100000,
                                           (u32) &__flush_all,
                                           0x00000069,
                                           0x00403F00,
                                           (u32) &__msl_assertion_failed,
                                           0x0000003D,
                                           0x00200100,
                                           (u32) &__flush_buffer,
                                           0x00000089,
                                           0x00200300,
                                           (u32) &__fwrite,
                                           0x000002B1,
                                           0x0060FF00,
                                           (u32) &fflush,
                                           0x000000E9,
                                           0x00100100,
                                           (u32) &mbtowc,
                                           0x0000001D,
                                           0x00100000,
                                           (u32) &wctomb,
                                           0x0000001D,
                                           0x00100000,
                                           (u32) &mbstowcs,
                                           0x00000089,
                                           0x00301F00,
                                           (u32) &wcstombs,
                                           0x00000079,
                                           0x00403F00,
                                           (u32) &memset,
                                           0x00000015,
                                           0x00100100,
                                           (u32) &long2str,
                                           0x0000024D,
                                           0x0090FF20,
                                           (u32) &longlong2str,
                                           0x000002E1,
                                           0x00A0FF20,
                                           (u32) &double2hex,
                                           0x000004DD,
                                           0x00F07F20,
                                           (u32) &float2str,
                                           0x00000765,
                                           0x00C0FF20,
                                           (u32) &__pformatter,
                                           0x00000824,
                                           (u32) &data_0202fcf8,
                                           (u32) &__FileWrite,
                                           0x0000002D,
                                           0x00200300,
                                           (u32) &__StringWrite,
                                           0x00000045,
                                           0x00200300,
                                           (u32) &printf,
                                           0x00000119,
                                           0x00300120,
                                           (u32) &vsnprintf,
                                           0x00000069,
                                           0x00300300,
                                           (u32) &snprintf,
                                           0x00000029,
                                           0x00300020,
                                           (u32) &sprintf,
                                           0x0000002D,
                                           0x00300020,
                                           (u32) &__sformatter,
                                           0x00000D54,
                                           (u32) &data_0202fd00,
                                           (u32) &vsscanf,
                                           0x00000055,
                                           0x00200000,
                                           (u32) &sscanf,
                                           0x00000029,
                                           0x00300020,
                                           (u32) &raise,
                                           0x00000131,
                                           0x00200300};
