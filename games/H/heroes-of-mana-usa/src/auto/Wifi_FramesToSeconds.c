#include "m2c.h"
u32 Wifi_FramesToSeconds(u32 a) {
    return (a / 60) % 60;
}
