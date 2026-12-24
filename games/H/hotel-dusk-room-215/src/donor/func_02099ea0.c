/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* TouchPoint_InitCopy from https://github.com/SHOEGAZEssb/Rosy-Rupeeland-Decomp src/game/actor_runtime_scene_callbacks.c
 * (license: none), reused by tools/donor_match.py */
typedef unsigned int u32;
typedef signed int s32;
typedef struct SceneTouchTask SceneTouchTask;
typedef struct TouchPoint TouchPoint;
typedef struct SceneTouchTaskVTable {
    SceneTouchTask *(*destroy)(SceneTouchTask *task);
    SceneTouchTask *(*destroyAndFree)(SceneTouchTask *task);
    int (*update)(SceneTouchTask *task);
} SceneTouchTaskVTable;
typedef struct TouchPointVTable {
    TouchPoint *(*destroy)(TouchPoint *point);
    TouchPoint *(*destroyAndFree)(TouchPoint *point);
    void *reserved08;
    void *typeInfo;
} TouchPointVTable;
struct SceneTouchTask {
    SceneTouchTaskVTable *vtable;
    u32 baseField04;
    s32 previousTouchState;
};
struct TouchPoint {
    TouchPointVTable *vtable;
    u32 x;
    u32 y;
};
typedef struct SceneTouchInitialData {
    TouchPointVTable pointVTable;
    SceneTouchTaskVTable taskVTable;
} SceneTouchInitialData;
extern SceneTouchInitialData data_020fa5c8;
extern TouchPoint *func_02099ea0(TouchPoint *result, const TouchPoint *source);
TouchPoint *func_02099ea0(TouchPoint *result, const TouchPoint *source) {
    result->vtable = &data_020fa5c8.pointVTable;
    result->x      = source->x;
    result->y      = source->y;
    return result;
}
