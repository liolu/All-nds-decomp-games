/* compiler: 2.0/sp1p5 */
/* thunkobj: func_ov026_02202118 -> func_ov026_022000fc */
/* func_ov026_02202118: this-adjusting thunk (this -= 680) of the override func_ov026_022000fc in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_ov026_022000fc(void);

struct ThunkB0_ov026_02202118 {
    virtual void Base0Key();
    char pad[676];
};
struct ThunkB1_ov026_02202118 {
    virtual void Target();
};
struct Thunk_ov026_02202118 : ThunkB0_ov026_02202118, ThunkB1_ov026_02202118 {
    virtual void Key();
    void Target();
};

void Thunk_ov026_02202118::Key() {}
