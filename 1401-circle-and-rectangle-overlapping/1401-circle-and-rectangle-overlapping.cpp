class Solution {
public:
    bool checkOverlap(int radius, int xCenter, int yCenter, int x1, int y1, int x2, int y2) {
        int closest_x=max(x1,min(xCenter,x2));
        int closest_y=max(y1,min(yCenter,y2));
        int dx=xCenter-closest_x;
        int dy=yCenter-closest_y;
        return (dx*dx+dy*dy)<=(radius*radius);
        
    }
};