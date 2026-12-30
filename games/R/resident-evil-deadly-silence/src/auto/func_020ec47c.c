/* compiler: 1.2/sp2p3 */
#include "m2c.h"

extern s32 data_02154334;
extern const char *volatile data_021279b4; // volatile: CRI build string, "Char8* volatile" in every module of
                                           // crowded-street/3s-decomp (sjr_clt.c)
void func_020e9eb8(const char *ver);

void func_020ec47c(void) {
    s32 count = data_02154334;
    const char *ver;

    data_021279b4;
    ver = data_021279b4;
    if (count == 0) {
        func_020e9eb8(ver);
    }
    data_02154334++;
}
