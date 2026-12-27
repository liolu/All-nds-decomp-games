/* compiler: 2.0/sp1p5 */
/* thunkobj: func_02017314 -> func_020121fc */
/* func_02017314: this-adjusting thunk (this -= 12) of the override func_020121fc in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_020121fc(void);

struct ThunkB0_main_020169e8 {
    virtual void Base0Key();
    char pad[8];
};
struct ThunkB1_main_020169e8 {
    virtual void Target();
};
struct Thunk_main_020169e8 : ThunkB0_main_020169e8, ThunkB1_main_020169e8 {
    virtual void Key();
    void Target();
};

void Thunk_main_020169e8::Key() {}
