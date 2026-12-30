#include "m2c.h"

u16 WorldMap_TurnAngleToward(s32 angle, u16 target, s32 maxStep) {
    s32 result;

    if ((s32) (u16) (angle - target) < 0x8000) {
        result = angle - maxStep;
        if ((s32) (u16) (result - target) >= 0x8000) {
            result = target;
        }
    } else {
        result = angle + maxStep;
        if ((s32) (u16) (result - target) <= 0x8000) {
            result = target;
        }
    }
    return result;
}
