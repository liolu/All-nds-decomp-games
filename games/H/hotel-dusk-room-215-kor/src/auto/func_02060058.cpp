/* compiler: 2.0/sp2p2 */
/* thunkobj: func_02060058 -> func_0205e240 */
/* func_02060058: this-adjusting thunk (this -= 4) of the override func_0205e240 in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_0205e240(void);

struct ThunkB0_main_02060058 {
    virtual void Base0Key();
};
struct ThunkB1_main_02060058 {
    virtual void Target();
};
struct Thunk_main_02060058 : ThunkB0_main_02060058, ThunkB1_main_02060058 {
    virtual void Key();
    void Target();
};

void Thunk_main_02060058::Key() {}
