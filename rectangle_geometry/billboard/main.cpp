#include <iostream>
#include <fstream>

using namespace std;

int main(){
        /*find x and y values of intersection
            x values are between min(trax, trbx) and max(blax, blbx)
            y values are between min(tray, trby) and max(blay, blby)

            if the min is greater than or equal to the max for either
            ...then they don't overlap (atmost just a point) so normal area

            in most cases, like if obstruction is in the middle of xs and/or ys
            |
            if (blax < blbx < trbx < trax || (same for y))
            ...tarp will have to be original area

            if they overlap widthwise
            |
            (maxX - minX) >= billboard width
            ...minimum tarp area is the og width * (height-overlapHeight)

            
            if they overlap heightwise
            |
            (maxY - minY) >= billboard height
            ...minimum tarp area is the og height * (width-overlapWidth)

            else tarp will be original size of billboard (just a corner)
        */

    fstream fin("billboard.in");
    fstream fout("billboard.out");

    int blax, blay, trax, tray;
    fin >> blax >> blay >> trax >> tray;
    int blbx, blby, trbx, trby;
    fin >> blbx >> blby >> trbx >> trby;

    if (min(trax, trbx) >= max(blax, blbx) || min(tray, trby) >= max(blay, blby)){
        fout << //
    }


}