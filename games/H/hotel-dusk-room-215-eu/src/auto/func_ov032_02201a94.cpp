/* compiler: 2.0/sp1p5 */
/* thunkobj: func_ov032_02201a94 -> func_ov032_022000fc */
/* func_ov032_02201a94: this-adjusting thunk (this -= 12) of the override func_ov032_022000fc in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_ov032_022000fc(void);

struct ThunkB0_ov032_02201a94 {
    virtual void Base0Key();
    char pad[8];
};
struct ThunkB1_ov032_02201a94 {
    virtual void Target();
};
struct Thunk_ov032_02201a94 : ThunkB0_ov032_02201a94, ThunkB1_ov032_02201a94 {
    virtual void Key();
    void Target();
};

void Thunk_ov032_02201a94::Key() {}
