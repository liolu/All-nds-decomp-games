/* compiler: 2.0/sp1p5 */
/* thunkobj: func_0206af90 -> func_0206a3d0 */
/* func_0206af90: this-adjusting thunk (this -= 4) of the override func_0206a3d0 in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_0206a3d0(void);

struct ThunkB0_main_0206af90 {
    virtual void Base0Key();
};
struct ThunkB1_main_0206af90 {
    virtual void Target();
};
struct Thunk_main_0206af90 : ThunkB0_main_0206af90, ThunkB1_main_0206af90 {
    virtual void Key();
    void Target();
};

void Thunk_main_0206af90::Key() {}
