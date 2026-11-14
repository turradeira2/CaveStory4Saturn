#include <srl.hpp>

#include "caret.h"

#include "common.h"
#include "draw.h"
#include "game.h"

struct CARET
{
	int cond;
	int code;
	int direct;
	int x;
	int y;
	int xm;
	int ym;
	int act_no;
	int act_wait;
	int ani_no;
	int ani_wait;
	int view_left;
	int view_top;
	RECT rect;
};