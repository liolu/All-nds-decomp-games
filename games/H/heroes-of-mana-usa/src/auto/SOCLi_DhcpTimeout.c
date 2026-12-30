#include "m2c.h"

extern s32 sSoclDhcpFlags;

void SOCLi_DhcpTimeout(void) {
    sSoclDhcpFlags |= 2;
}
