/* compiler: 2.0/sp1p5 */
/* thunkobj: func_02060380 -> func_0205fb74 */
/* func_02060380: this-adjusting thunk (this -= 8) of the override func_0205fb74 in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_0205fb74(void);

struct ThunkB0_main_02060380 {
    virtual void Base0Key();
    char pad[4];
};
struct ThunkB1_main_02060380 {
    virtual void Target();
};
struct Thunk_main_02060380 : ThunkB0_main_02060380, ThunkB1_main_02060380 {
    virtual void Key();
    void Target();
};

void Thunk_main_02060380::Key() {}
