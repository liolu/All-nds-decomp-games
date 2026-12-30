/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 OSi_ReferSymbol(s32);
s32 Movie_ParseVxHeader(s32, s32, s32, s32);

void Movie_OpenDecoderOnStream(s32 decoder, s32 stream, s32 option1, s32 option2) {
    OSi_ReferSymbol(0x02000B98);
    Movie_ParseVxHeader(decoder, stream, option1, option2);
}
