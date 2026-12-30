/* compiler: 2.0/sp1p5 */
#include "m2c.h"
#include "ov111_state.h"
typedef struct Vec3 {
    int x;
    int y;
    int z;
} Vec3;
typedef struct ActorPosition {
    Vec3 pos;
    unsigned char pad[0x510 - 12];
} ActorPosition;
typedef struct ActorArray {
    int count;
    ActorPosition *base;
} ActorArray;
extern double _dflt(int);
extern void WorldMap_EvalSpline3D(int, int, WorldMapPath *, Vec3 *);
extern WorldMapPath sWorldMapPaths[];

void WorldMap_UpdateActorPaths(void) {
    Vec3 point;
    int i;
    WorldMapPath *path;
    double lastPoint;
    double step;
    path = sWorldMapPaths;
    for (i = 0; i < 6; i++) {
        if (path->active != 0) {
            WorldMap_EvalSpline3D(path->timeLo, path->timeHi, path, &point);
            (*(ActorArray *) &sWorldMapActors).base[path->actorIndex].pos.x = point.x;
            (*(ActorArray *) &sWorldMapActors).base[path->actorIndex].pos.y = point.y;
            (*(ActorArray *) &sWorldMapActors).base[path->actorIndex].pos.z = point.z;
            lastPoint                                                       = _dflt(path->pointCount - 1);
            step                                                            = lastPoint / _dflt(path->duration);
            *(double *) &path->timeLo += step;
            if (*(double *) &path->timeLo > lastPoint) {
                path->started = 0;
                path->active  = 0;
            }
        }
        path++;
    }
}
