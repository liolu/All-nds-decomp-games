/* compiler: 2.0/sp1p5 */
/* thunkobj: func_020346c4 -> func_02030b20 */
/* func_020346c4: this-adjusting thunk (this -= 4) of the override func_02030b20 in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_02030b20(void);

struct ThunkB0_main_020346c4 {
    virtual void Base0Key();
};
struct ThunkB1_main_020346c4 {
    virtual void Target();
};
struct Thunk_main_020346c4 : ThunkB0_main_020346c4, ThunkB1_main_020346c4 {
    virtual void Key();
    void Target();
};

void Thunk_main_020346c4::Key() {}
