#include "m2c.h"

extern s32 sSbNullServer;

s32 SBIsNullServer(s32 server) {
    if (server == sSbNullServer) {
        return 1;
    }
    return 0;
}
