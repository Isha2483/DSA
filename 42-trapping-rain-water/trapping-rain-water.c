int trap(int* height, int heightSize) 
{
    int n = heightSize;

    // Calculate left maximum boundary array
    int leftMax[n];
    leftMax[0] = height[0];

    for(int i = 1; i < n; i++)
    {
        if(height[i] > leftMax[i-1])
        {
            leftMax[i] = height[i];
        }
        else
        {
            leftMax[i] = leftMax[i-1];
        }
    }

    // Calculate right maximum boundary array
    int rightMax[n];
    rightMax[n-1] = height[n-1];

    for(int i = n-2; i >= 0; i--)
    {
        if(height[i] > rightMax[i+1])
        {
            rightMax[i] = height[i];
        }
        else
        {
            rightMax[i] = rightMax[i+1];
        }
    }

    int trappedWater = 0;

    for(int i = 0; i < n; i++)
    {
        // Calculate water level
        int waterLevel;

        if(leftMax[i] < rightMax[i])
        {
            waterLevel = leftMax[i];
        }
        else
        {
            waterLevel = rightMax[i];
        }

        // Calculate trapped water
        trappedWater = trappedWater + (waterLevel - height[i]);
    }

    return trappedWater;
}